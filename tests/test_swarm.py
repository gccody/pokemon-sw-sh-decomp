"""tools/swarm.py: batch state, the brief template, the PR body and metrics (no game files)."""
from __future__ import annotations

import json
from pathlib import Path

import pytest

import swarm

ROOT = Path(__file__).resolve().parent.parent

SECTION = """## Unit u7c3a40

matched 9 (412 bytes), m/M 2, skipped 1, named 3

check.py (both games): 60000 matching, 700 not matching

```
OK  common      f()  [sword:0x7100000010, shield:0x7100000010]
```
"""


def rec(unit: str, matched: int = 1, finished: float = 0.0, **kw) -> swarm.UnitRecord:
    return swarm.UnitRecord(unit, matched, finished=finished, section=f"## Unit {unit}\n\nmatched {matched}", **kw)


def test_state_round_trip(tmp_path):
    s = swarm.State(3, "swarm/batch-3", "abc", [rec("u10", 4, 5.0)],
                    [swarm.OpenBatch(2, 501, "https://x/pull/501", "def", ["u1", "u2"], 1.0)])
    p = tmp_path / ".swarm" / "batch.json"
    swarm.save_state(s, p)
    assert swarm.load_state(p) == s


def test_load_state_missing(tmp_path, monkeypatch):
    monkeypatch.setattr(swarm, "ROOT", tmp_path)
    with pytest.raises(SystemExit, match="swarm.py init"):
        swarm.load_state(tmp_path / ".swarm" / "batch.json")


def test_parse_section():
    assert swarm.parse_section(SECTION) == (9, 2, 1, 3)
    assert swarm.parse_section("nothing") == (0, 0, 0, 0)


def test_batch_due():
    now = 10_000.0
    s = swarm.State(units=[rec(f"u{i}", finished=now - 60) for i in range(3)])
    assert not swarm.batch_due(s, now, size=8, minutes=60)
    assert swarm.batch_due(s, now, size=3, minutes=60)
    s.units[0].finished = now - 3601
    assert swarm.batch_due(s, now, size=8, minutes=60)
    s.open.append(swarm.OpenBatch(1, 1, "", "", [], 0))
    assert not swarm.batch_due(s, now, size=1, minutes=0)   # one batch PR at a time
    assert not swarm.batch_due(swarm.State(), now, size=0, minutes=0)


def test_brief_template_from_the_doc():
    """The real docs/agents/worker.md has the section and only known placeholders."""
    t = swarm.brief_template((ROOT / "docs" / "agents" / "worker.md").read_text(encoding="utf-8"))
    vals = {k: f"<{k}>" for k in swarm.PLACEHOLDERS}
    out = swarm.fill_brief(t, vals)
    assert "<UNIT>" in out and "<WORKTREE>" in out and "<COAUTHOR>" in out
    assert "{" + "UNIT}" not in out
    assert "subagents" in out   # every brief says not to start subagents or forks
    assert "## How the coordinator" not in out


def test_fill_brief():
    t = "unit {UNIT} in {WORKTREE}\nsign with {COAUTHOR}\ndirs src/unsorted/{leaf,virtual}\n"
    out = swarm.fill_brief(t, {"UNIT": "u1", "WORKTREE": "/w", "COAUTHOR": ""})
    assert out == "unit u1 in /w\ndirs src/unsorted/{leaf,virtual}\n"   # the empty co-author line is dropped
    with pytest.raises(SystemExit, match="NOPE"):
        swarm.fill_brief("{NOPE}", {})


def test_brief_template_missing():
    with pytest.raises(SystemExit):
        swarm.brief_template("# nothing here\n")
    assert swarm.brief_template("## The brief\n\nhello\n\n## Next\nno\n") == "hello\n"


def test_pr_body():
    units = [swarm.UnitRecord("u1", 9, 2, 1, 3, section=SECTION), swarm.UnitRecord("u2", 4, section="## Unit u2\n")]
    body = swarm.pr_body(5, units, ["abc123 renames: fix u8 parameters"], "60000 matching, 700 not matching")
    assert "Batch 5" in body and "| `u1` | 9 | 2 | 1 | 3 |" in body and "| **total** | **13** |" in body
    assert "### Unit u7c3a40" in body and "abc123 renames" in body and "60000 matching" in body
    assert "- [x] An AI assistant helped" in body and "## Checklist" in body
    assert swarm.pr_title(5, units) == "swarm batch 5: 2 units, 13 functions match"


def test_pr_body_limit():
    big = swarm.UnitRecord("u1", 1, section="## Unit u1\n" + "x" * (swarm.BODY_LIMIT + 10))
    body = swarm.pr_body(1, [big], [], "")
    assert len(body) < swarm.BODY_LIMIT and "| `u1` |" in body and "## AI assistance" in body


def test_extra_commits():
    log = "a1 data: unit u1: 3 functions match\nb2 pokecamp: Unk_1's members\nc3 renames: u8 params\n"
    assert swarm.extra_commits(log, {"pokecamp: Unk_1's members"}) == ["c3 renames: u8 params"]


def test_metrics():
    ev = [{"event": "start", "t": 0, "unit": "u1"}, {"event": "start", "t": 0, "unit": "u2"},
          {"event": "finish", "t": 1800, "unit": "u1", "ok": True, "matched": 20, "seconds": 60},
          {"event": "finish", "t": 3000, "unit": "u2", "ok": False, "seconds": 30},
          {"event": "finish", "t": 3600, "unit": "u2", "ok": True, "matched": 10, "seconds": 90},
          {"event": "open", "t": 3600, "batch": 1, "pr": 7, "units": ["u1", "u2"], "seconds": 30},
          {"event": "landed", "t": 4000, "batch": 1, "pr": 7, "units": ["u1", "u2"]}]
    m = swarm.metrics(ev, ci_runs=1)
    assert m["units"] == 2 and m["hours"] == 1.0 and m["functions_per_hour"] == 30.0
    assert m["units_per_hour"] == 2.0 and m["coordinator_min_per_unit"] == 1.75
    assert m["units_landed"] == 2 and m["ci_runs_per_landed_unit"] == 0.5 and m["failed_finishes"] == 1
    assert swarm.metrics([]) == {"units": 0}
    assert swarm.metrics(ev, since=3500)["units"] == 1


def test_metrics_ci_runs_of_the_window_only():
    ev = [{"event": "open", "t": 10, "batch": 22, "pr": 5, "units": ["u0"]},
          {"event": "start", "t": 100, "unit": "u1"},
          {"event": "finish", "t": 1900, "unit": "u1", "ok": True, "matched": 12},
          {"event": "open", "t": 2000, "batch": 23, "pr": 8, "units": ["u1"]},
          {"event": "landed", "t": 2500, "batch": 23, "pr": 8, "units": ["u1"]}]
    branches = ["swarm/batch-22", "swarm/batch-22", "swarm/batch-23", "speedup/x", "swarm/batch-230"]
    assert swarm.batch_ci_runs(ev, branches) == 3
    m = swarm.metrics(ev, ci_runs=branches, since=100)
    assert m["ci_runs"] == 1 and m["ci_runs_per_landed_unit"] == 1.0


def test_log_and_read_events(tmp_path):
    p = tmp_path / "m.jsonl"
    swarm.log_event("start", p, now=1.0, unit="u1")
    swarm.log_event("finish", p, now=2.0, unit="u1", matched=3)
    assert swarm.read_events(p) == [{"event": "start", "t": 1.0, "unit": "u1"},
                                    {"event": "finish", "t": 2.0, "unit": "u1", "matched": 3}]
    assert json.loads(p.read_text().splitlines()[0])["unit"] == "u1"
    assert swarm.read_events(tmp_path / "none.jsonl") == []


def test_venv_python(monkeypatch):
    monkeypatch.setattr(swarm.os, "name", "nt")
    assert swarm.venv_python() == ".venv\\Scripts\\python"
    monkeypatch.setattr(swarm.os, "name", "posix")
    assert swarm.venv_python() == ".venv/bin/python"


# --------------------------------------------------------------------------- git flows, in a throwaway repo
def _git(cwd: Path, *args: str) -> str:
    import subprocess

    return subprocess.run(["git", *args], cwd=cwd, check=True, capture_output=True, text=True).stdout.strip()


def _commit(cwd: Path, name: str, text: str, msg: str) -> str:
    (cwd / name).write_text(text, encoding="utf-8")
    _git(cwd, "add", name)
    _git(cwd, "commit", "-q", "-m", msg)
    return _git(cwd, "rev-parse", "HEAD")


@pytest.fixture
def repo(tmp_path, monkeypatch):
    """A clone of a bare 'origin' with one commit on master, set up as the batch worktree."""
    origin, work = tmp_path / "origin.git", tmp_path / "work"
    _git(tmp_path, "init", "-q", "--bare", "-b", "master", str(origin))
    _git(tmp_path, "clone", "-q", str(origin), str(work))
    for k, v in (("user.name", "t"), ("user.email", "t@example.invalid"), ("commit.gpgsign", "false")):
        _git(work, "config", k, v)
    _git(work, "switch", "-q", "-c", "master")
    _commit(work, "a.txt", "a\n", "initial")
    _git(work, "push", "-q", "-u", "origin", "master")
    monkeypatch.setattr(swarm, "ROOT", work)
    monkeypatch.setattr(swarm, "STATE", work / ".swarm" / "batch.json")
    monkeypatch.setattr(swarm, "METRICS", work / ".swarm" / "metrics.jsonl")
    monkeypatch.setattr(swarm, "main_checkout", lambda: tmp_path / "main")
    return work


class FakeGh:
    def __init__(self):
        self.calls, self.state = [], "OPEN"

    def __call__(self, *args, check=True):
        self.calls.append(args)
        if args[:2] == ("pr", "create"):
            return "https://github.com/o/r/pull/77"
        if args[:2] == ("pr", "view"):
            return json.dumps({"state": self.state, "mergeStateStatus": "CLEAN"})
        return ""


def test_init_open_sync(repo, monkeypatch):
    fake = FakeGh()
    monkeypatch.setattr(swarm, "gh", fake)
    assert swarm.main(["init"]) == 0
    s = swarm.load_state()
    assert s.branch == "swarm/batch-1" and _git(repo, "branch", "--show-current") == "swarm/batch-1"

    # a unit (its source commit + its data commit) and a coordinator fix-up
    _commit(repo, "u1.cpp", "x\n", "pokecamp: Unk_1's members")
    _commit(repo, "d.csv", "1\n", "data: unit u1: 1 functions match")
    _commit(repo, "h.h", "y\n", "renames: u8 parameters")
    s.units.append(swarm.UnitRecord("u1", 1, section="## Unit u1\n\nmatched 1 (4 bytes), m/M 0, skipped 0, named 0",
                                    commits=["pokecamp: Unk_1's members", "data: unit u1: 1 functions match"]))
    swarm.save_state(s)
    assert swarm.main(["open"]) == 0
    s = swarm.load_state()
    assert s.batch == 2 and s.branch == "swarm/batch-2" and s.units == []
    assert [o.pr for o in s.open] == [77] and s.open[0].units == ["u1"]
    assert ("pr", "merge", "77", "--rebase", "--auto") in fake.calls
    body = (repo / ".swarm" / "pr-batch-1.md").read_text(encoding="utf-8")
    assert "renames: u8 parameters" in body and "Unk_1's members" not in body.split("## Units")[0]
    assert _git(repo, "rev-parse", "origin/swarm/batch-1") == s.open[0].head

    # while the PR is open: no second PR, and sync leaves the branch alone
    _commit(repo, "u2.cpp", "z\n", "battle: Unk_2")
    s.units.append(swarm.UnitRecord("u2", 2, finished=1.0))
    swarm.save_state(s)
    assert swarm.main(["open"]) == 0 and len(fake.calls) == 3  # create, merge, then one view: still open
    assert swarm.main(["sync"]) == 0 and swarm.load_state().open

    # GitHub rebase-merges batch 1 onto a master that moved: new hashes
    own = _git(repo, "rev-parse", "HEAD")
    _git(repo, "switch", "-q", "--detach", "origin/master")
    _commit(repo, "other.txt", "o\n", "ci: something else landed first")
    _git(repo, "cherry-pick", f"origin/master..{s.open[0].head}")
    _git(repo, "push", "-q", "origin", "HEAD:master")
    _git(repo, "switch", "-q", "swarm/batch-2")
    assert _git(repo, "rev-parse", "HEAD") == own
    fake.state = "MERGED"
    assert swarm.main(["sync"]) == 0
    s = swarm.load_state()
    assert s.open == [] and s.base == _git(repo, "rev-parse", "origin/master")
    assert _git(repo, "log", "--format=%s", "origin/master..HEAD").splitlines() == ["battle: Unk_2"]
    assert [e["event"] for e in swarm.read_events()][-2:] == ["landed", "sync"]


def test_rebase_onto_other_prs(repo, monkeypatch):
    monkeypatch.setattr(swarm, "gh", FakeGh())
    assert swarm.main(["init"]) == 0
    _commit(repo, "u1.cpp", "x\n", "pokecamp: Unk_1's members")
    assert swarm.main(["rebase", "--no-check"]) == 0  # nothing new on master
    _git(repo, "switch", "-q", "--detach", "origin/master")
    _commit(repo, "gen.py", "g\n", "somegen.py: a generator landed")
    _git(repo, "push", "-q", "origin", "HEAD:master")
    _git(repo, "switch", "-q", "swarm/batch-1")
    assert swarm.main(["rebase", "--no-check"]) == 0
    s = swarm.load_state()
    assert s.base == _git(repo, "rev-parse", "origin/master")
    assert _git(repo, "log", "--format=%s", "origin/master..HEAD").splitlines() == ["pokecamp: Unk_1's members"]
    assert swarm.read_events()[-1]["event"] == "rebase"
    s.open.append(swarm.OpenBatch(1, 9, "u", "abc", ["u1"], 0.0))
    swarm.save_state(s)
    with pytest.raises(SystemExit, match="is open"):
        swarm.main(["rebase", "--no-check"])


def test_refuses_main_checkout(repo, monkeypatch):
    monkeypatch.setattr(swarm, "main_checkout", lambda: repo)
    with pytest.raises(SystemExit, match="main checkout"):
        swarm.main(["init"])


def test_sync_closed_unmerged(repo, monkeypatch):
    fake = FakeGh()
    fake.state = "CLOSED"
    monkeypatch.setattr(swarm, "gh", fake)
    swarm.main(["init"])
    s = swarm.load_state()
    s.open.append(swarm.OpenBatch(1, 5, "u", "h", [], 0))
    swarm.save_state(s)
    with pytest.raises(SystemExit, match="closed without merging"):
        swarm.main(["sync"])


def test_finish(repo, monkeypatch):
    import integrate

    monkeypatch.setattr(swarm, "gh", FakeGh())
    monkeypatch.setattr(integrate, "worktree_of", lambda branch: None)
    swarm.main(["init"])
    start = _git(repo, "rev-parse", "HEAD")
    calls = []

    def fake_tool(argv, cwd=None):
        calls.append(argv)
        _commit(repo, "u.cpp", f"{len(calls)}\n", "pokecamp: Unk_9")
        if len(calls) == 1:   # the first integration fails after replaying a commit
            return 1, "regressions (O before, not now)"
        (repo / ".swarm" / "integrate-u9.md").write_text(SECTION, encoding="utf-8")
        _commit(repo, "d.csv", "9\n", "data: unit u9: 9 functions match, 2 m/M")
        return 0, "summary for the PR: .swarm/integrate-u9.md"

    monkeypatch.setattr(swarm, "run_tool", fake_tool)
    with pytest.raises(SystemExit, match="integration of u9 failed"):
        swarm.main(["finish", "u9", "--no-auto"])
    assert _git(repo, "rev-parse", "HEAD") == start and swarm.load_state().units == []
    assert swarm.main(["finish", "u9", "--no-auto"]) == 0
    s = swarm.load_state()
    assert [(u.unit, u.matched, u.nonmatching, u.skipped) for u in s.units] == [("u9", 9, 2, 1)]
    assert s.units[0].commits == ["data: unit u9: 9 functions match, 2 m/M", "pokecamp: Unk_9"]
    ev = swarm.read_events()
    assert [(e["event"], e.get("ok")) for e in ev if e["event"] == "finish"] == [("finish", False), ("finish", True)]


def test_unit_problem(repo):
    known = lambda: {"u10b89d0", "u7c3a40"}   # noqa: E731
    assert swarm.unit_problem("u10b89d0", "u7c3a40", known) is None
    assert "isn't a unit ID" in swarm.unit_problem("u10b89d0x", None, known)
    assert "write it as u10b89d0" in swarm.unit_problem("U10B89D0", None, known)
    assert "being finished" in swarm.unit_problem("u7c3a40", "u7c3a40", known)
    assert "no unit u10b89d1" in swarm.unit_problem("u10b89d1", None, known)
    _git(repo, "branch", "swarm-unit/u7c3a40")
    assert "a worker has u7c3a40" in swarm.unit_problem("u7c3a40", None, known)


def test_finish_checks_next_before_integrating(repo, monkeypatch):
    monkeypatch.setattr(swarm, "gh", FakeGh())
    monkeypatch.setattr(swarm, "known_units", lambda: {"u9", "ua"})
    swarm.main(["init"])
    calls = []
    monkeypatch.setattr(swarm, "run_tool", lambda argv, cwd=None: calls.append(argv) or (1, ""))
    with pytest.raises(SystemExit, match="--next u10b89d0x: .*nothing integrated"):
        swarm.main(["finish", "u9", "--next", "u10b89d0x", "--no-auto"])
    with pytest.raises(SystemExit, match="no unit ub with work left"):
        swarm.main(["finish", "u9", "--next", "ub", "--no-auto"])
    assert calls == []
    with pytest.raises(SystemExit, match="start ub: no unit ub"):
        swarm.main(["start", "ub"])
    assert calls == []


def test_path_problem(tmp_path):
    held = tmp_path / "swarm-w-u7c3a40"
    held.mkdir()
    trees = {held.resolve(): "swarm-unit/u10b89d0", (tmp_path / "det").resolve(): ""}
    why = swarm.path_problem(held, "u7c3a40", trees)
    assert "another unit's branch swarm-unit/u10b89d0" in why and "swarm-w-u7c3a40b" in why
    assert "detached HEAD" in swarm.path_problem(tmp_path / "det", "u7c3a40", trees)
    (tmp_path / "full").mkdir()
    (tmp_path / "full" / "x").write_text("x", encoding="utf-8")
    assert "isn't empty" in swarm.path_problem(tmp_path / "full", "u7c3a40", trees)
    (tmp_path / "empty").mkdir()
    assert swarm.path_problem(tmp_path / "empty", "u7c3a40", trees) is None
    assert swarm.path_problem(tmp_path / "new", "u7c3a40", trees) is None


def test_worktrees(repo):
    _git(repo, "worktree", "add", "-q", "-b", "swarm-unit/u9", str(repo.parent / "w9"))
    _git(repo, "worktree", "add", "-q", "--detach", str(repo.parent / "wd"))
    trees = swarm.worktrees()
    assert trees[(repo.parent / "w9").resolve()] == "swarm-unit/u9"
    assert trees[(repo.parent / "wd").resolve()] == ""


def test_start_refuses_a_used_worktree(repo, monkeypatch):
    monkeypatch.setattr(swarm, "known_units", lambda: {"u9", "ua"})
    swarm.main(["init"])
    _git(repo, "worktree", "add", "-q", "-b", "swarm-unit/ua", str(repo.parent / "swarm-w-u9"))
    calls = []
    monkeypatch.setattr(swarm, "run_tool", lambda argv, cwd=None: calls.append(argv) or (0, ""))
    with pytest.raises(SystemExit, match="start u9: .*another unit's branch swarm-unit/ua"):
        swarm.main(["start", "u9", "--path", str(repo.parent / "swarm-w-u9")])
    assert calls == []


def test_rebase_blockers():
    porcelain = (" M data/functions.csv\n M data/data_symbols.csv\n M src/unsorted/leaf/Unk_1.cpp\n"
                 " M src/unsorted/Unk_2.cpp\nM  tools/x.py\n")
    assert swarm.rebase_blockers(porcelain) == ["src/unsorted/Unk_2.cpp", "tools/x.py"]
    assert swarm.rebase_blockers("") == []


def _unit_worktree(repo: Path, unit: str) -> tuple[Path, str]:
    """A worker worktree on swarm-unit/<unit> at the batch's HEAD, with its sidecar."""
    wt = repo.parent / f"swarm-w-{unit}"
    _git(repo, "worktree", "add", "-q", "-b", f"swarm-unit/{unit}", str(wt))
    base = _git(repo, "rev-parse", "HEAD")
    (wt / ".swarm").mkdir()
    (wt / ".swarm" / "sidecar.json").write_text(json.dumps({"unit": unit, "base": base}), encoding="utf-8")
    return wt, base


def _fake_integrate(repo: Path, calls: list):
    """integrate.py's replay step: cherry-pick base..branch (--base, else the sidecar's)."""
    import subprocess

    def run(argv, cwd=None):
        calls.append(argv)
        branch = argv[1]
        wt = repo.parent / f"swarm-w-{branch.rsplit('/', 1)[-1]}"
        base = argv[argv.index("--base") + 1] if "--base" in argv else json.loads(
            (wt / ".swarm" / "sidecar.json").read_text(encoding="utf-8"))["base"]
        r = subprocess.run(["git", "cherry-pick", f"{base}..{branch}"], cwd=repo, capture_output=True, text=True)
        if r.returncode:
            return 1, f"cherry-pick of {branch} failed (aborted):\n{r.stdout}{r.stderr}"
        (repo / ".swarm" / "integrate-u9.md").write_text(SECTION, encoding="utf-8")
        _commit(repo, "d.csv", f"{len(calls)}\n", "data: unit u9: 9 functions match, 2 m/M")
        return 0, "summary for the PR: .swarm/integrate-u9.md"
    return run


def test_unit_base(repo):
    swarm.main(["init"])
    wt, base = _unit_worktree(repo, "u9")
    _commit(wt, "u.cpp", "1\n", "pokecamp: Unk_9")
    _commit(repo, "b.cpp", "b\n", "battle: another unit")
    assert swarm.unit_base("swarm-unit/u9", base) == base       # not rebased: the sidecar's
    assert swarm.unit_base("swarm-unit/u9", None) is None
    _git(wt, "rebase", "-q", "swarm/batch-1")
    head = _git(repo, "rev-parse", "HEAD")
    assert swarm.unit_base("swarm-unit/u9", base) == head       # rebased onto the batch: the merge-base


def test_finish_rebases_a_conflicting_unit(repo, monkeypatch):
    """The batch already has one of the unit's changes (a fix-up made it there): the cherry-pick of
    that commit comes out empty and stops; rebasing the unit branch drops it, and the replay works."""
    import integrate

    monkeypatch.setattr(swarm, "gh", FakeGh())
    swarm.main(["init"])
    wt, base = _unit_worktree(repo, "u9")
    monkeypatch.setattr(integrate, "worktree_of", lambda branch: wt)
    monkeypatch.setattr(swarm, "worktree_setup", lambda *a: None)
    _commit(wt, "h.h", "shared\n", "pokecamp: Unk_9's header")
    _commit(wt, "u.cpp", "1\n", "pokecamp: Unk_9")
    (wt / "a.txt").write_text("local names\n", encoding="utf-8")   # stands in for data/functions.csv
    monkeypatch.setattr(swarm, "rebase_blockers", lambda porcelain: [])
    _commit(repo, "h.h", "shared\n", "pokecamp: the header Unk_9 needs (fix-up)")
    before = _git(repo, "rev-parse", "HEAD")
    calls = []
    monkeypatch.setattr(swarm, "run_tool", _fake_integrate(repo, calls))
    assert swarm.main(["finish", "u9", "--no-auto", "--keep-branch"]) == 0
    assert len(calls) == 2 and "--base" not in calls[0] and calls[1][-2:] == ["--base", before]
    assert _git(repo, "log", "--format=%s", f"{before}..HEAD").splitlines() == [
        "data: unit u9: 9 functions match, 2 m/M", "pokecamp: Unk_9"]
    assert (wt / "a.txt").read_text(encoding="utf-8") == "local names\n"   # the autostash came back
    assert _git(repo, "stash", "list") == ""


def test_finish_rebase_conflict_stops(repo, monkeypatch):
    import integrate

    monkeypatch.setattr(swarm, "gh", FakeGh())
    swarm.main(["init"])
    wt, base = _unit_worktree(repo, "u9")
    monkeypatch.setattr(integrate, "worktree_of", lambda branch: wt)
    _commit(wt, "h.h", "mine\n", "pokecamp: Unk_9's header")
    _commit(repo, "h.h", "theirs\n", "pokecamp: a retype rewrote it")
    before = _git(repo, "rev-parse", "HEAD")
    calls = []
    monkeypatch.setattr(swarm, "run_tool", _fake_integrate(repo, calls))
    with pytest.raises(SystemExit, match="integration of u9 failed"):
        swarm.main(["finish", "u9", "--no-auto"])
    assert len(calls) == 1 and _git(repo, "rev-parse", "HEAD") == before
    assert _git(wt, "status", "--porcelain", "--untracked-files=no") == "" and (wt / "h.h").read_text(encoding="utf-8") == "mine\n"
    with pytest.raises(SystemExit):
        swarm.main(["finish", "u9", "--no-auto", "--no-rebase"])
    assert len(calls) == 2
