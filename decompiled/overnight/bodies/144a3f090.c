/* 144a3f090 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a3f090(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong *plStack_68;
  code *pcStack_60;
  code *pcStack_58;
  code *pcStack_50;
  longlong lStack_48;
  longlong lStack_40;
  longlong lStack_38;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  if (_DAT_14ab56e38 != 0) {
    lVar3 = FUN_144da6540(*(undefined4 *)(_DAT_14ab56e38 + 0x9c));
    if (((lVar3 != 0) && (*(longlong *)(lVar3 + 0x10c0) != 0)) &&
       (lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x10c0) + 0x10), lVar3 != 0)) {
      cVar2 = FUN_1431a9090(uVar1);
      lStack_48 = lVar3;
      if ((cVar2 == '\0') || ((*(byte *)(param_1 + 0xb2d) & 0x20) == 0)) {
        puVar4 = (undefined4 *)FUN_1431a9030(uVar1);
        if (puVar4 != (undefined4 *)0x0) {
          lStack_40 = *(longlong *)(param_1 + 0x10);
          if (*(int *)(param_1 + 0xa70) != 0) {
            JumpTo_1400050a0_140073530
                      (&plStack_68,*(int *)(param_1 + 0xa70),*(undefined4 *)(param_1 + 0xa74));
            cVar2 = JumpTo_144da3560_144da3550(pcStack_60);
            if (cVar2 != '\0') {
              puVar5 = (undefined4 *)FUN_1431a9060(uVar1);
              if (puVar5 != (undefined4 *)0x0) {
                lVar3 = FUN_140a88b20(&plStack_68,*puVar5);
                if (lVar3 != 0) {
                  lStack_40 = lVar3;
                }
              }
            }
          }
          if (lStack_40 != 0) {
            lStack_38 = FUN_143622f00(*puVar4);
            if (lStack_38 != 0) {
              plStack_68 = &lStack_48;
              pcStack_60 = FUN_144a3f9b0;
              pcStack_58 = FUN_141b7b630;
              pcStack_50 = NoOp_140004380;
              FUN_1402e5b80(4);
              *(byte *)(param_1 + 0xb2d) = *(byte *)(param_1 + 0xb2d) | 0x20;
            }
          }
        }
      }
      else {
        plStack_68 = &lStack_48;
        pcStack_60 = (code *)&UNK_144a3bc40;
        pcStack_58 = FUN_1401167b0;
        pcStack_50 = NoOp_140004380;
        FUN_1402e5b80(4);
        *(byte *)(param_1 + 0xb2d) = *(byte *)(param_1 + 0xb2d) & 0xdf;
      }
    }
  }
  return;
}

