/* 142449890 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142449890(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uStack_18;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499fc8f0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499fc8f0 + 6)) == *(uint *)(_DAT_1499fc8f0 + 6))) &&
       (*_DAT_1499fc8f0 != 0)) {
      lVar3 = *_DAT_1499fc8f0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499fc8f0[1]);
      *(undefined1 *)(lVar3 + 0x14) = 3;
      FUN_14525fbb0(&uStack_18);
      *(undefined8 *)(lVar3 + 0xc) = uStack_18;
      FUN_1415b6eb0(lVar3);
      return;
    }
  }
  return;
}

