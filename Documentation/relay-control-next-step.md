# Automatic Relay Control — Next Step

The project objective describes comparing room temperature with a chosen set point and switching a cooling load through a relay.

**Evidence status:** The supplied presentation states that the photographed sketch does not show a temperature threshold or relay output command. Therefore, automatic switching is an intended next step, not a verified feature of the code currently documented here.

## Suggested development and verification plan

1. Choose and document a temperature set point based on the intended demonstration.
2. Add separate ON and OFF thresholds (hysteresis) to reduce rapid relay switching.
3. Verify the relay module's input polarity and voltage requirements from its actual label/datasheet.
4. Test first with a safe low-voltage DC load.
5. Record temperature, threshold, relay state, and load response for tests above and below the set point.

Do not use household AC mains on a breadboard. Do not claim automatic fan/motor switching until it has been physically tested and results recorded.
