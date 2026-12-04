/* 143676a60 | Ghidra decompilation */

void FUN_143676a60(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [64];
  undefined4 uStack_48;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0x158) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0x158) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_90 = 0x10;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_98 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (0x10 < uVar2) {
        uStack_90 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_88,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_90 = CONCAT44(uVar2,(undefined4)uStack_90);
    }
    plStack_40 = &lStack_98;
    puStack_38 = &UNK_143676b40;
    pcStack_30 = FUN_143676b60;
    puStack_28 = &UNK_143676bc0;
    uStack_48 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

