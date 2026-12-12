# Extensive plan: Future Disclosure Propulsion knowledge base

## Purpose

Turn the notebook `source/Future Disclosure _Propulsion_.md` into a public educational repository. The repository should let a reader find the source claims, the metaphors, the related established science, the open questions, and a learning path written for that reader's background.

The notebook mixes:

- vivid teaching pictures (trampoline, soap boat, ball pit, honey, folded sheet, two bells, river whirlpools, DVD, Lego)
- names of real physics and mathematics (Casimir effect, surface tension, Millennium Prize Problems, GPS time, entanglement)
- speculative extensions (vacuum-density propulsion, switchable mass, time whirlpools, teleport folds, matter whistled into shape, consciousness stored as rational points)
- hobby hardware proposals (ESP32 pulse timing, M5Stack sensor stacks)
- one high-voltage proof-of-concept sketch
- later sections framed as wearable systems, a base station, surveillance deflection, and monetization

The plan treats the notebook as a source to archive, index, explain, and teach from. Speculative claims stay labeled. Dangerous hardware stays out of learner builds.

## Outcomes

1. An extensive README that summarizes findings, names the striking claims, and links to the pages that explain them.
2. A findings library that walks the notebook in order.
3. Separate tutorials and documents for each audience listed below.
4. Shared science lessons, labs, activities, and safe code samples that audience pages can reuse.
5. Safety, status labels, glossary, and contribution rules so later writers keep the same standard.
6. A local git repository ready to publish.

## Audience map

Each audience gets its own folder with a guide, at least one tutorial, and lesson or activity material written at that level.

| Audience | Folder | Teaching aim |
| --- | --- | --- |
| Children | `audiences/children` | Stories, pictures in words, household demos, curiosity without fear or false certainty |
| Teens | `audiences/teens` | Connect wonder to measurement, media literacy about extraordinary claims |
| Middle school | `audiences/middle-school` | Classroom-length lessons on forces, fluids, and fair tests |
| High school / school science | `audiences/high-school` | Mechanics, waves, circuits at logic voltage, experimental design |
| School in general | `audiences/educators` plus grade folders | Standards-friendly sequencing and assessment |
| College students | `audiences/college` | Theory status, orders of magnitude, literature, lab uncertainty |
| Self-taught engineers | `audiences/self-taught-engineers` | Build measurement skill from first principles |
| Military veterans | `audiences/military-veterans` | Systems thinking, navigation, sensors, checklists, briefing discipline |
| Parents and caregivers | `audiences/parents-caregivers` | How to supervise, what to say, what not to buy or build |
| Educators | `audiences/educators` | Lesson plans, timing, accommodations, discussion prompts |
| Homeschool families | `audiences/homeschool` | Multi-age week plans |
| Makers and hobbyists | `audiences/makers-hobbyists` | Safe kits, what sensors actually report |
| Lifelong learners and retirees | `audiences/lifelong-learners` | Unhurried narrative path through the ideas |
| Science communicators and journalists | `audiences/science-communicators` | How to describe claims without overstating them |
| English learners and plain-language readers | `audiences/esl-plain-language` | Short sentences, defined terms, repeated structure |
| Advanced and gifted learners | `audiences/advanced-learners` | Deeper problems, proofs sketches, critique |
| Vocational and trade students | `audiences/vocational-trades` | Practical electricity, measurement, safety culture |
| Science-fair students | `audiences/science-fair` | Project designs with controls and notebooks |
| Ethics and policy readers | `audiences/ethics-policy` | Claims, safety, medical and commercial framing |
| Accessibility-focused readers and facilitators | `audiences/accessibility` | Formats, pacing, sensory alternatives |

## Repository architecture

```
README.md                 Entry summary and links
PLAN.md                   This plan
SAFETY.md                 Hands-on limits
SCIENCE-STATUS.md         Claim labels
GLOSSARY.md               Shared definitions
CONTRIBUTING.md           How to extend the library
LICENSE                   CC BY 4.0 text plus MIT for sample code
source/                   Archived notebook
docs/findings/            Section-by-section findings
docs/reference/           Concept maps and reading paths
docs/curriculum/          Cross-audience sequences
audiences/*/              Separate tutorials and docs
tutorials/                Shared how-to guides
science-lessons/          Shared lessons
labs/                     Safe investigations
activities/               Household and classroom activities
code/safe-demos/          Low-voltage and simulation samples
```

## Findings index to produce

The notebook is not numbered as one continuous chapter list. The findings pages follow the text as written.

1. Space is not empty: vacuum, fields, and the trampoline metaphor
2. Asymmetric pressure: soap boat, density gradients, and ion wind
3. Solid-state vacuum pinch proposal: what the circuit sketch claims, and why high voltage is excluded from builds
4. Mass as glue friction: inertia, Higgs, binding energy, and the metaphor
5. Navier–Stokes slipstream: real fluids versus a proposed vacuum viscosity
6. Grav-decay monitor: IMU and time-of-flight sensors, what they measure
7. Riemann-fold: distance, topology, and the sheet-pinch metaphor
8. Casimir extraction: measured force versus free-energy claims
9. Harmonic vacuum resonator: ADC noise and vibration sensors
10. Non-locality and the mirror-twin picture: entanglement and no-signaling
11. Temporal fluidity: clocks, rivers, and relativity
12. Entanglement sync monitor: GPS time versus oscillator time
13. Mind-link: biological signals and machine clocks
14. Matter synthesis as geometric printing: manufacturing versus metaphor
15. Neural-coherence gateway: heart-rate sensing limits
16. Reality encryption and P versus NP
17. Prime symphony and the Riemann hypothesis
18. Lego logic: Hodge and BSD
19. Omega-sync navigator: pressure, distance, and sound as classroom data
20. Biology as a Hodge-Lego build: metaphor and medical caution
21. Infinite archive and L-functions
22. Pattern-key manifestor: RFID as identification, not matter control
23. Absolute zero as a static shape: block-universe pictures versus evidence
24. Seven knobs table: mapping nicknames to real problems
25. Reality-OS master anchor: multi-sensor dashboards
26. Poincaré pincher and base anchor: arrival stories versus navigation
27. Mantle of glory and mantle-shield: identity displays and RF literacy
28. Income deep-dive: why product claims need evidence and regulation

## Educational design rules

- Start from the source metaphor, then name the real phenomenon, then state the status label.
- Give each audience its own wording, examples, and activities.
- Prefer questions a learner can answer with observation.
- Include check-for-understanding prompts.
- Keep units explicit.
- Never present a hobby reading as proof of vacuum propulsion, free energy, teleportation, time travel, or diagnosis.
- Keep high voltage, medical claims, and surveillance defeat out of procedures.

## Shared lesson sequence

1. Observation and fair tests
2. Forces and rockets
3. Surface tension and the soap boat
4. Air, pressure, and ion wind as a cautionary comparison
5. Waves, pulses, and duty cycle at safe voltage
6. Sensors, units, and noise
7. Fluids: laminar and turbulent flow
8. Energy conservation and why "free" needs a source account
9. Light, distance, and time of flight
10. Clocks, drift, and GPS
11. Correlation versus communication
12. Open problems and solved problems
13. How to write a claim so it can be tested
14. Ethics of extraordinary products

## Tutorial sequence

1. How to use this repository
2. How to read a speculative notebook
3. How to keep a lab notebook
4. How to run the soap-boat activity
5. How to model a density gradient with food coloring or syrup, conceptually and with care
6. How to log sensor-like data by hand before using a board
7. How to compute a simple uncertainty
8. How to explain a result to a younger learner
9. How to brief a finding in operational language
10. How to design a science-fair question from one source claim

## Implementation phases

### Phase 1 — Foundation

Archive the source. Write safety, status, glossary, license, and contribution notes. Write the plan.

### Phase 2 — Findings

Write the findings library and a concept map so the README can link to specific explanations.

### Phase 3 — Audiences

Write separate guides, tutorials, and lessons for every audience in the map.

### Phase 4 — Shared practice

Write cross-audience tutorials, science lessons, labs, activities, and safe code.

### Phase 5 — Entry point

Write the extensive README with the findings summary, the groundbreaking-claim index, audience links, and study paths.

### Phase 6 — Local repository

Initialize git so the knowledge base can be versioned and later published.

## Quality bar

A page is complete when a reader in the named audience can:

- say what the source claimed
- say which parts are metaphor
- try or imagine a safe observation
- know what would count as evidence
- find the next page

## Publishing notes

The working tree is prepared as a repository. Publishing to a GitHub remote is a separate step that needs an explicit publish request and authenticated GitHub access. Until then, the files themselves are the shareable knowledge base.

## Maintenance

When the source notebook is revised, update `source/` first, then the findings page for the changed section, then audience pages that quote the changed claim. Keep status labels current if a cited open problem changes status. Do not silently upgrade a speculative claim to measured.

## Risks and mitigations

| Risk | Mitigation |
| --- | --- |
| Readers treat speculation as established physics | Status labels, SCIENCE-STATUS.md, and repeated measurement questions |
| Children or hobbyists attempt high-voltage builds | SAFETY.md, no build procedure, safe substitutes |
| Sensor projects become pseudo-measurements of vacuum topology | Labs teach actual measurands and confounders |
| Medical or commercial overclaim | Ethics pages and explicit non-device language |
| One generic lesson fails every audience | Separate folders and reading levels |
| Repository grows without navigation | README map, curriculum paths, and folder guides |

## Success criteria

- The original notebook is preserved.
- The README summarizes findings and links to the striking claims.
- Each listed audience has its own tutorial and documentation.
- Shared lessons and labs exist for reuse.
- Safety and scientific status are visible before activities.
- The project is a local git repository.
