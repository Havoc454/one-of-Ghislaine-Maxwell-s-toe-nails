/* 142b658a0 | Ghidra decompilation */

void FUN_142b658a0(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uStack_1c;
  
  if (((*param_2 != 0xfa317e7) || (lVar2 = *(longlong *)(param_1 + 0x10), lVar2 == 0)) ||
     (*(char *)(lVar2 + 0x30) != '\x03')) {
    return;
  }
  FUN_1431abb70(*(undefined8 *)(param_2 + 2),&uStack_1c);
  iVar1 = FUN_141ba5b00(uStack_1c);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x3f8))) {
    lVar2 = FUN_1450f21c0(*(undefined4 *)(lVar2 + 0x9c));
    if (lVar2 != 0) {
      FUN_145896870(lVar2,iVar1);
      *(int *)(param_1 + 0x3f8) = iVar1;
    }
  }
  return;
}

