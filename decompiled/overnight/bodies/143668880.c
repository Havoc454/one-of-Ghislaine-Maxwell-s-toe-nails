/* 143668880 | Ghidra decompilation */

void FUN_143668880(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [40];
  undefined4 uStack_48;
  longlong *plStack_40;
  undefined *puStack_38;
  code *pcStack_30;
  code *pcStack_28;
  
  lVar3 = *param_1;
  uVar1 = *(undefined4 *)param_1[1];
  cVar4 = FUN_1436650e0(*(undefined4 *)(*(longlong *)(lVar3 + 0x110) + 4),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0x110) + 8),param_2,uVar1);
  if (cVar4 == '\0') {
    uStack_78 = 10;
    uVar2 = *(uint *)(param_2 + 4);
    lStack_80 = lVar3;
    if ((ulonglong)uVar2 != 0) {
      if (10 < uVar2) {
        uStack_78 = (ulonglong)uVar2;
      }
      Import_memcpy_145f40560(auStack_70,param_2 + 8,(ulonglong)uVar2 << 2);
      uStack_78 = CONCAT44(uVar2,(undefined4)uStack_78);
    }
    plStack_40 = &lStack_80;
    puStack_38 = &UNK_143668960;
    pcStack_30 = FUN_143668980;
    pcStack_28 = FUN_1436689e0;
    uStack_48 = uVar1;
    FUN_1402e5b80(4);
  }
  return;
}

