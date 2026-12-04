/* 142b60820 | Ghidra decompilation */

void FUN_142b60820(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uStack_8;
  
  *(byte *)(param_1 + 0x33c) = *(byte *)(param_1 + 0x33c) | 2;
  lVar1 = *(longlong *)(param_1 + 0x4d0);
  if (lVar1 == 0) {
    return;
  }
  uStack_8 = 0;
  FUN_144e4e250(lVar1 + 0x18 + (ulonglong)*(uint *)(lVar1 + 0x10) * 0x30,0x2359fbff,&uStack_8,
                CONCAT71((int7)((ulonglong)param_3 >> 8),1) & 0xffffffff);
  return;
}

