// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_DeviceProof.dylib (arm64 slice SHA-256: d3cd7e5ae6ca9077fcff2620ab9a63835f1a2e3ddd2c891038ad0aeafb4ae1f2)
// Module:      FakeAttitude
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_cb88b5a3c82533184c2f9ced5794a9e459b9d9defbd0864947836307a63e1cc8
// ============================================================================
// --- FakeAttitude::roll @ 0x3dff8 (0x3dff8-0x3e007 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double FakeAttitude::roll(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)roll);
}

// --- FakeAttitude::setRoll: @ 0x3e008 (0x3e008-0x3e017 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FakeAttitude::setRoll_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)roll) = param_3;
  return;
}

// --- FakeAttitude::pitch @ 0x3e018 (0x3e018-0x3e027 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double FakeAttitude::pitch(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)pitch);
}

// --- FakeAttitude::setPitch: @ 0x3e028 (0x3e028-0x3e037 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FakeAttitude::setPitch_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)pitch) = param_3;
  return;
}

// --- FakeAttitude::yaw @ 0x3e038 (0x3e038-0x3e047 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double FakeAttitude::yaw(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + (long)yaw);
}

// --- FakeAttitude::setYaw: @ 0x3e048 (0x3e048-0x3e057 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FakeAttitude::setYaw_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + (long)yaw) = param_3;
  return;
}
