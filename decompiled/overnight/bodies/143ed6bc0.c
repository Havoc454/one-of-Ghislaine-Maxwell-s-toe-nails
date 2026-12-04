/* 143ed6bc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ed6bc0(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  ulonglong uVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_14655e200;
    param_2[1] = &UNK_14655e230;
    uVar1 = *(ulonglong *)(param_3 + 0x18);
    param_2[2] = *(undefined8 *)(param_3 + 0x10);
    param_2[3] = uVar1;
    if ((uVar1 <= _DAT_14abce178 + 0x1fffff && _DAT_14abce178 <= uVar1) &&
       (uVar1 = (longlong)(param_2 + 3) - (longlong)_DAT_14abce1e8,
       uVar1 < 0x1000000 && _DAT_14abce1e8 <= param_2 + 3)) {
      *(undefined1 *)(_DAT_14abce1f8 + (uVar1 >> 9)) = 1;
    }
  }
  return;
}

