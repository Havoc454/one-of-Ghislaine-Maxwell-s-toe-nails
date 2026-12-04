/* 143af69f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143af69f0(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined1 uStack_31;
  undefined1 *puStack_30;
  code *pcStack_28;
  code *pcStack_20;
  code *pcStack_18;
  
  lVar2 = *(longlong *)(*param_1 + 0x170);
  if (lVar2 == 0) {
    return;
  }
  if (*(longlong *)(lVar2 + 0x468) != 0) {
    uVar1 = *(undefined8 *)(*(longlong *)(lVar2 + 0x468) + 0x100);
    FUN_142685410();
    FUN_1403e3bb0(lVar2,1);
    if (*(int *)(lVar2 + 0x1c4) ==
        *(int *)(*(longlong *)(*(longlong *)(lVar2 + 0x100) + 0x178) + 0x1d4)) {
      FUN_14532dc90(lVar2);
    }
    else {
      FUN_14532beb0(lVar2,0);
    }
    FUN_144e34670(*(undefined8 *)(*(longlong *)(lVar2 + 0x100) + 0x170));
    puStack_30 = &uStack_31;
    pcStack_28 = NoOp_140004380;
    pcStack_20 = NoOp_140004380;
    pcStack_18 = NoOp_140004380;
    uVar3 = (**(code **)(_DAT_149fe6500 + 0x1f0))
                      (_DAT_149fe6500 + 0x1d8,*(undefined8 *)(lVar2 + 0x100),uVar1,0,&puStack_30);
    *(undefined4 *)(lVar2 + 0x510) = uVar3;
  }
  return;
}

