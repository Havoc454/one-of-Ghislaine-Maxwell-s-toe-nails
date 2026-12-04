/* 14366ec30 | Ghidra decompilation */

void FUN_14366ec30(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [44];
  undefined4 uStack_44;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0x118) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0x118) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_78 = 0xb;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_80 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (0xb < uVar2) {
        uStack_78 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_70,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_78 = CONCAT44(uVar2,(undefined4)uStack_78);
    }
    plStack_40 = &lStack_80;
    puStack_38 = &UNK_14366ed10;
    pcStack_30 = FUN_14366ed30;
    puStack_28 = &UNK_14366ed90;
    uStack_44 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

