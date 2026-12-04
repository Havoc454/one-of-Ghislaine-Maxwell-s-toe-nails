/* 143674bc0 | Ghidra decompilation */

void FUN_143674bc0(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [68];
  undefined4 uStack_44;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0x160) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0x160) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_90 = 0x11;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_98 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (0x11 < uVar2) {
        uStack_90 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_88,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_90 = CONCAT44(uVar2,(undefined4)uStack_90);
    }
    plStack_40 = &lStack_98;
    puStack_38 = &UNK_143674ca0;
    pcStack_30 = FUN_143674cc0;
    puStack_28 = &UNK_143674d20;
    uStack_44 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

