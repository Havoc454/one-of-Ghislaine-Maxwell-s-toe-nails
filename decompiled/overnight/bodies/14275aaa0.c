/* 14275aaa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14275aaa0(int param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  
  lVar1 = _DAT_1499aa6c0;
  if (_DAT_1499aa6c0 == 0) {
    return;
  }
  uRam000000014690afdc = 1;
  if (*(int *)(_DAT_1499aa6c0 + 0xc) != 0) {
    lVar3 = 0;
    uVar6 = 0;
    do {
      if ((*(byte *)(*(longlong *)(lVar1 + 0x10) + 0x1f8 + lVar3) & 4) == 0) {
        FUN_142758f80(*(longlong *)(lVar1 + 0x10) + lVar3);
      }
      JumpTo_140313560_140313550();
      uVar6 = uVar6 + 1;
      lVar3 = lVar3 + 0x200;
    } while (uVar6 < *(uint *)(lVar1 + 0xc));
  }
  if (param_1 == 1) {
    FUN_14275a9a0(lVar1,uRam00000001477e6dbc);
    puVar5 = (undefined4 *)0x1477e6da8;
    puVar4 = (undefined4 *)0x1477e6dac;
    puVar7 = (undefined4 *)0x1477e6db4;
    puVar2 = (undefined4 *)0x1477e6db8;
  }
  else {
    if (param_1 != 8) {
      uRam000000014690afdc = 3;
      return;
    }
    puVar5 = (undefined4 *)0x1477e6dc0;
    puVar4 = (undefined4 *)0x1477e6dc4;
    puVar7 = (undefined4 *)0x1477e6dc8;
    puVar2 = (undefined4 *)0x1477e6dcc;
  }
  FUN_14275a9a0(lVar1,*puVar2);
  FUN_14275a9a0(lVar1,*puVar7);
  FUN_14275a9a0(lVar1,*puVar4);
  FUN_14275a9a0(lVar1,*puVar5);
  uRam000000014690afdc = 3;
  return;
}

