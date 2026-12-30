# Q2 - CPU Scheduling

Given:

| Process | Arrival Time | Burst Time |
|---|---:|---:|
| P1 | 0 ms | 5 ms |
| P2 | 1 ms | 2 ms |
| P3 | 6 ms | 2 ms |

## FCFS

Gantt chart:

`0 | P1 | 5 | P2 | 7 | P3 | 9`

| Process | AT | BT | CT | WT | TAT |
|---|---:|---:|---:|---:|---:|
| P1 | 0 | 5 | 5 | 0 | 5 |
| P2 | 1 | 2 | 7 | 4 | 6 |
| P3 | 6 | 2 | 9 | 1 | 3 |

Average waiting time = (0 + 4 + 1) / 3 = 1.67 ms.

## SRTF (preemptive SJF)

At time 1, P2 arrives with 2 ms, which is less than P1's 4 ms remaining, so P1 is preempted. At time 6, P1 and P3 both have 2 ms remaining. The question says to choose the earlier arrival, so P1 runs first.

Gantt chart:

`0 | P1 | 1 | P2 | 3 | P1 | 8 | P3 | 10`

| Process | AT | BT | CT | WT | TAT |
|---|---:|---:|---:|---:|---:|
| P1 | 0 | 5 | 8 | 3 | 8 |
| P2 | 1 | 2 | 3 | 0 | 2 |
| P3 | 6 | 2 | 10 | 2 | 4 |

Average waiting time = (3 + 0 + 2) / 3 = 1.67 ms.

## Short answers

- SRTF first process to finish: P2 (at 3 ms).
- First preemption: time 1 ms.
- P2 turnaround time under FCFS: 7 - 1 = 6 ms.
- Both algorithms have the same average waiting time: 1.67 ms.

Formulae:
- Turnaround Time (TAT) = Completion Time (CT) - Arrival Time (AT)
- Waiting Time (WT) = Turnaround Time (TAT) - Burst Time (BT)
