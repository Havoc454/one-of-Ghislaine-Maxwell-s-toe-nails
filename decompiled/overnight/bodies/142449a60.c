/* 142449a60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142449a60(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uStack_44;
  undefined8 uStack_40;
  uint *puStack_38;
  code *pcStack_30;
  code *pcStack_28;
  code *pcStack_20;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499fc8f0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499fc8f0 + 6)) == *(uint *)(_DAT_1499fc8f0 + 6))) &&
       (*_DAT_1499fc8f0 != 0)) {
      plVar5 = (longlong *)
               (*_DAT_1499fc8f0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499fc8f0[1]));
      *(char *)((longlong)plVar5 + 0x14) =
           (5 < *(byte *)((longlong)plVar5 + 0x14)) * '\x05' + '\x05';
      if (*(char *)((longlong)plVar5 + 0x17) == '\x01') {
        lVar3 = (**(code **)(*plVar5 + 8))();
        if (lVar3 != 0) {
          lVar4 = FUN_144f20ff0(*(undefined4 *)(lVar3 + 0x9c));
          if (lVar4 != 0) {
            FUN_142966ee0(lVar4);
            if (((*(char *)((longlong)plVar5 + 0x16) == '\x01') &&
                (*(byte *)((longlong)plVar5 + 0x14) < 6)) &&
               (uStack_40 = *(undefined8 *)((longlong)plVar5 + 0xc),
               *(int *)(lVar4 + 0x58) == (int)uStack_40)) {
              puStack_38 = &uStack_44;
              uStack_44 = (uint)((ulonglong)(lVar3 - *_DAT_14abb6918) /
                                (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
              uStack_44 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_44 * 4) & 0xfffe0000 |
                          uStack_44;
              pcStack_30 = FUN_1424497a0;
              pcStack_28 = FUN_14236bed0;
              pcStack_20 = NoOp_140004380;
              FUN_1402e5b80(4);
            }
          }
        }
        *(undefined1 *)((longlong)plVar5 + 0x17) = 0;
      }
      return;
    }
  }
  return;
}

