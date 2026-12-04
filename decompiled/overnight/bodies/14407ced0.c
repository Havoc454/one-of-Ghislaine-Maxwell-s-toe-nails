/* 14407ced0 | Ghidra decompilation */

void FUN_14407ced0(void)

{
  undefined8 *puVar1;
  longlong unaff_GS_OFFSET;
  
  puVar1 = *(undefined8 **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1070);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014407cef3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,1);
  return;
}

