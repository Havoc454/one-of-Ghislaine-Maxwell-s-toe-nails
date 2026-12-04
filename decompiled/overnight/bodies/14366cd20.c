/* 14366cd20 | Ghidra decompilation */

void FUN_14366cd20(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [48];
  undefined4 uStack_48;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0x128) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0x128) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_80 = 0xc;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_88 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (0xc < uVar2) {
        uStack_80 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_78,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_80 = CONCAT44(uVar2,(undefined4)uStack_80);
    }
    plStack_40 = &lStack_88;
    puStack_38 = &UNK_14366ce00;
    pcStack_30 = FUN_14366ce20;
    puStack_28 = &UNK_14366ce80;
    uStack_48 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

