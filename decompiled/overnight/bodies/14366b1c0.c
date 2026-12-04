/* 14366b1c0 | Ghidra decompilation */

void FUN_14366b1c0(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0xb0) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0xb0) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_58 = 2;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_60 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (2 < uVar2) {
        uStack_58 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_50,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_58 = CONCAT44(uVar2,(undefined4)uStack_58);
    }
    plStack_40 = &lStack_60;
    puStack_38 = &UNK_14366b2a0;
    pcStack_30 = FUN_14366b2c0;
    puStack_28 = &UNK_14255d610;
    uStack_48 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

