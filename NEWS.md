* 0.6.3 (2026-12-15)
  * `nau7802_internal_calibrate()` fails after 2s if the calibration doesn't
    finish, rather than waiting forever.
  * Don't include `project.cmake` from the component's `CMakeLists.txt`,
    which broke apps using 0.6.2 (#14).

* 0.6.2 (2026-12-14)
  * Implement `nau7802_export_clock()`.
  * Return full raw read of ADC in `nau7802_read_internal()`.
  * Correctly program registers in `nau7802_set_bandgap_chop()`.

* 0.6.1 (2025-10-19)
  * No user-visible changes

* 0.6.0 (2025-07-23)
  * Dep on ESP-IDF 5.2+ (necessary for modern I2C)
  * Add `nau7802_set_sample_rate()` by gabrielcsiz, which hopefully
    won't run into the kind of problems `nau7802_multisample()` did.

* 0.5.0 (2025-04-21)
  * remove `nau7802_multisample()`, which was fundamentally unsound.

* 0.4.0 (2025-04-21)
  * add `nau7802_multisample()` and `NAU7802_MULTISAMPLE_DEFAULT` constant
  * fix scaling factor in `nau7802_read_scaled()`. this function might get
    removed in the future.

* 0.3.3 (2025-04-19)
  * renamed `nau7802_setgain()` to `nau7802_set_gain()` to match everything
    else. `nau7802_set_gain()` now accepts a gain of 0 to disable the PGA.

* 0.3.1 (2025-04-17)
  * add `nau7802_set_therm()` to enable and disable reading from the on-chip
    temperature sensor (vs. VINx).

* 0.3.0 (2025-04-17)
  * add `nau7802_set_bandgap_chop()` to enable and disable
    the, you guessed it, bandgap chopper.

* 0.2.2 (2025-03-30)
  * always enable internal LDO in `nau7802_enable_ldo()`,
    and always enable AVDD pin input in `nau7802_disable_ldo()`.

* 0.2.1 (2025-03-30)
  * corrected register reference in `nau7802_disable_ldo()`
    that led to undefined behavior.

* 0.2.0 (2025-03-30)
  * add `nau7802_set_deepsleep()` to enter and leave deep sleep

* 0.1.1 (2025-03-30)
  * corrected sense of test in `nau7802_enable_ldo()` that left
    the function unusable.
