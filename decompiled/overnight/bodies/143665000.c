/* 143665000 | Ghidra decompilation */

void FUN_143665000(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [28];
  undefined4 uStack_44;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  undefined *puStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0xe8) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0xe8) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_68 = 7;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_70 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (7 < uVar2) {
        uStack_68 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_60,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_68 = CONCAT44(uVar2,(undefined4)uStack_68);
    }
    plStack_40 = &lStack_70;
    puStack_38 = &UNK_143665150;
    pcStack_30 = FUN_143665170;
    puStack_28 = &UNK_1436651d0;
    uStack_44 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

