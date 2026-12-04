/* 143673950 | Ghidra decompilation */

void FUN_143673950(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0xf8) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0xf8) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_70 = 8;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_78 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (8 < uVar2) {
        uStack_70 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_68,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_70 = CONCAT44(uVar2,(undefined4)uStack_70);
    }
    plStack_40 = &lStack_78;
    puStack_38 = &UNK_143673a30;
    pcStack_30 = FUN_143673a50;
    puStack_28 = &UNK_143673ab0;
    uStack_48 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

