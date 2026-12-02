# Intro to Software Engineering (IBM – Coursera)

my notes

---

## Module 1 – SDLC

- software engineering = using engineering ideas (plan, design, test, maintain) to build big reliable systems
- software development = more about writing the code

**SDLC phases**
1. planning → requirements, cost, time
2. design → architecture, components
3. development → coding
4. testing → find bugs
5. deployment → release
6. maintenance → fixes + updates

**requirement docs**
- URS → user requirements (what users need)
- SRS → software requirements (for devs, functional + non functional)
- SysRS → whole system (hardware, software, environment)

**methodologies**
- waterfall → one phase after another, hard to go back
- V-model → waterfall but each phase has matching testing
- agile → short sprints, feedback, working software early
  - scrum → product owner, scrum master, team, daily standup, retro

**testing**
- unit → integration → system → acceptance
- functional (does it work?) vs non-functional (speed, security, usability)
- regression → check new code didn't break old stuff

- versioning → `MAJOR.MINOR.PATCH` e.g. 2.4.1
- docs → requirements, design docs, API docs, user manual, comments

roles: project manager, stakeholders, architect, UX designer, dev, tester/QA, SRE/ops, product manager, tech writer

---

## Module 2 – Software Development

- front end → what user sees. HTML (structure), CSS (style), JS (behaviour). React/Angular/Vue
- back end → server, logic, database, APIs, login. Python, Java, Node, PHP
- full stack → both

**teams**
- squads → small cross-functional teams
- pair programming → driver types, navigator reviews/plans. better code + shared knowledge

**tools**
- git / github (version control)
- IDE (VS Code), libraries, frameworks, build tools, CI/CD
- stacks:
  - LAMP = Linux, Apache, MySQL, PHP
  - MEAN = MongoDB, Express, Angular, Node
  - MERN = same but React

---

## Module 3 – Programming Basics

**types of languages**
- compiled → converted to machine code first → fast (C, C++, Go)
- interpreted → line by line while running (Python, JS)
- query → for databases (SQL)
- assembly → low level, close to machine code

**basics**
- variables + data types (int, float, string, bool)
- branching → if/else, switch
- loops → for, while, do-while
- functions → reusable, params + return

**ways to organise code**
- procedural → steps/functions
- modular → split into modules
- OOP → classes + objects
  - 4 pillars: encapsulation, inheritance, polymorphism, abstraction

---

## Module 4 – Architecture, Design & Patterns

- architecture = high level structure → helps scalability, reliability, maintainability, security
- OOAD → model system as objects
- UML → class, use case, sequence, activity diagrams

**patterns**
- layered → presentation / business / data
- client-server
- microkernel → small core + plugins
- also: event driven, pipe & filter, P2P, MVC

**app architectures**
- monolith → one big app, easy at first, hard to scale
- microservices → small separate services, scale each one, more complex
- serverless → cloud runs your functions, no servers to manage

**deployment**
- environments: dev → test → staging → production
- on-prem / public cloud / private cloud / hybrid
- production parts: web server, app server, DB, load balancer, proxy, firewall

---

## Module 5 – Jobs & Skills

- technical skills → languages, DSA, databases, git, testing, cloud, security
- soft skills → communication, teamwork, problem solving, time mgmt

**career paths**
- technical → junior → engineer → senior → staff/principal → architect
- management → senior → team lead → eng manager → director → CTO

job titles: front end / back end / full stack dev, mobile dev, devops, QA, data eng, cloud eng, security eng, game dev

**ethics** (ACM/IEEE code) → public interest first, be fair to client + employer, quality product, independent judgement, support colleagues, keep learning

---

## Module 6 – Final Project
- final quiz (20 MCQs)
- project → pick a real job posting and connect it to what I learned in the course
