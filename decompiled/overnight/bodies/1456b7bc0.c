/* 1456b7bc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1403c8350(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uStack_34;
  uint *puStack_30;
  code *pcStack_28;
  code *pcStack_20;
  code *pcStack_18;
  
  FUN_14134d010(param_1[0x453]);
  if ((*(byte *)(param_1 + 0x528) & 4) == 0) {
    cVar1 = (**(code **)(*param_1 + 0x120))(param_1,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_14159e370(param_1);
      if (cVar1 != '\0') {
        cVar1 = FUN_14159e3e0(param_1);
        if (cVar1 != '\0') {
          *(byte *)((longlong)param_1 + 0x294a) = *(byte *)((longlong)param_1 + 0x294a) | 0x20;
          puStack_30 = &uStack_34;
          uStack_34 = (uint)((ulonglong)((longlong)param_1 - *_DAT_1499a9fe0) /
                            (ulonglong)*(uint *)(_DAT_1499a9fe0 + 1)) & 0x1ffff;
          uStack_34 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)uStack_34 * 4) & 0xfffe0000 |
                      uStack_34;
          pcStack_28 = FUN_142fbd820;
          pcStack_20 = FUN_1413b41f0;
          pcStack_18 = NoOp_140004380;
          FUN_1402e5b80(4);
        }
      }
    }
  }
  else {
    lVar2 = FUN_141aea490(param_1[0x10]);
    if (lVar2 != 0) {
      FUN_142b6e320(lVar2,0x3f800000);
    }
    uVar3 = param_1[0x529];
    if (((uint)uVar3 >> 0xd & 1) != 0) {
      puStack_30 = &uStack_34;
      uStack_34 = (uint)((ulonglong)((longlong)param_1 - *_DAT_1499a9fe0) /
                        (ulonglong)*(uint *)(_DAT_1499a9fe0 + 1)) & 0x1ffff;
      uStack_34 = *(uint *)(_DAT_1499a9fe0[5] + (ulonglong)uStack_34 * 4) & 0xfffe0000 | uStack_34;
      pcStack_28 = FUN_142fbd7b0;
      pcStack_20 = FUN_1413b41f0;
      pcStack_18 = NoOp_140004380;
      FUN_1402e5b80(4);
      uVar3 = param_1[0x529];
    }
    param_1[0x529] = uVar3 & 0xffffffffffffdfff;
  }
  return;
}

