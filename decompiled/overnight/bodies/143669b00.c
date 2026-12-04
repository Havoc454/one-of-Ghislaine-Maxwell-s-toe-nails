/* 143669b00 | Ghidra decompilation */

void FUN_143669b00(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [20];
  undefined4 uStack_44;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0xd0) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0xd0) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_60 = 5;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_68 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (5 < uVar2) {
        uStack_60 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_58,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_60 = CONCAT44(uVar2,(undefined4)uStack_60);
    }
    plStack_40 = &lStack_68;
    puStack_38 = &UNK_143669be0;
    pcStack_30 = FUN_143669c00;
    puStack_28 = &UNK_143669c60;
    uStack_44 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

