/* 14284b390 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14284b390(uint *param_1,short *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14a9ec8f0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_14a9ec8f0 + 6)) == *(uint *)(_DAT_14a9ec8f0 + 6))) &&
       (*_DAT_14a9ec8f0 != 0)) {
      lVar3 = *(longlong *)
               (*_DAT_14a9ec8f0 + 0x40 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14a9ec8f0[1]));
      if ((lVar3 != 0) && (*(short *)(lVar3 + 0xf0) == *param_2)) {
        *(undefined2 *)(lVar3 + 0xf0) = 0;
        return;
      }
    }
  }
  return;
}

