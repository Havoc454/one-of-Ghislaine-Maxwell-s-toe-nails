/* 142352320 | Ghidra decompilation */

void FUN_142352320(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uStack_18;
  
  FUN_142307a80();
  FUN_1422625b0(param_2 + 0xab8);
  lVar1 = *(longlong *)(param_2 + 0xac0);
  FUN_144fc9930(&uStack_18,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_18);
  *(undefined8 *)(param_2 + 0xac0) = 0;
  FUN_1423b3340(param_2 + 0x80);
  FUN_142350a50(param_2);
  return;
}

