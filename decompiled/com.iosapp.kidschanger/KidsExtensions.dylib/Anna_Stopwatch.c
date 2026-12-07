// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      Anna_Stopwatch — Canonical unobfuscated timer (== AqzAVyeiDOK5E26prdiHnC8)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_e8fedf1e2517ecbf69b35754c56f36a428fe8daed57d6332fb6aea445b8cf84e
// ============================================================================
// --- Anna_Stopwatch::start @ 0x1f398 (0x1f398-0x1f3cb inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_Stopwatch::start(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  
  IVar1 = _objc_alloc_init(&objc::class_t::Anna_Stopwatch);
  uVar2 = _CFAbsoluteTimeGetCurrent();
  *(undefined8 *)(IVar1 + 8) = uVar2;
  return IVar1;
}

// --- Anna_Stopwatch::stop @ 0x1f3cc (0x1f3cc-0x1f3f3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double Anna_Stopwatch::stop(ID param_1,SEL param_2)

{
  double dVar1;
  
  dVar1 = (double)_CFAbsoluteTimeGetCurrent();
  return dVar1 - *(double *)(param_1 + 8);
}
