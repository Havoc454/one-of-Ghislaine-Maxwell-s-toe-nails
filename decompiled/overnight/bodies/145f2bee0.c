/* 145f2bee0 | Ghidra decompilation */

undefined8 FUN_145f2bee0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined7 uVar2;
  
  lVar1 = *param_1;
  uVar2 = (undefined7)((ulonglong)lVar1 >> 8);
  if (*(longlong *)(lVar1 + 0x7b88) == param_2) {
    return CONCAT71(uVar2,1);
  }
  return CONCAT71(uVar2,*(longlong *)(lVar1 + 0x7b80) == param_2);
}

