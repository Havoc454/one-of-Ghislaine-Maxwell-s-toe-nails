/* 142f40520 | Ghidra decompilation */

undefined8 FUN_142f40520(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 1;
  if ((((param_1 != 0) && ((*(byte *)(param_1 + 0x154) & 1) != 0)) &&
      (*(longlong *)(param_1 + 0x48) != 0)) &&
     ((lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x20), lVar1 != 0 &&
      ((*(byte *)(lVar1 + 0x52) & 1) != 0)))) {
    uVar2 = 0;
  }
  return uVar2;
}

