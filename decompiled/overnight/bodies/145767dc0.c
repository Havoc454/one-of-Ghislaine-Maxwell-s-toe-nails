/* 145767dc0 | Ghidra decompilation */

void FUN_145767dc0(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  ushort uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 in_RAX;
  longlong lVar10;
  undefined *apuStack_70 [4];
  undefined *puStack_50;
  undefined8 uStack_48;
  
  lVar5 = *param_1;
  if (lVar5 != 0) {
    apuStack_70[0] = &UNK_141525436;
    uStack_48 = in_RAX;
    uVar7 = JumpTo_140c27f10_140c27f00(lVar5,0);
    if (uVar7 != 0) {
      puStack_50 = &UNK_141525454;
      lVar9 = FUN_145647140();
      lVar9 = -lVar9;
      *(undefined **)((longlong)apuStack_70 + lVar9) = &UNK_141525469;
      JumpTo_140c27f10_140c27f00(lVar5,(longlong)&uStack_48 + lVar9);
      lVar10 = 0;
      do {
        cVar1 = *(char *)((longlong)&uStack_48 + lVar10 + lVar9 + 4);
        if (cVar1 != '\0') {
          uVar2 = *(undefined4 *)(*(longlong *)(lVar5 + 0x38) + 0x10 + lVar10 * 4);
          *(undefined **)((longlong)apuStack_70 + lVar9) = &UNK_1415254ad;
          iVar8 = FUN_1415254f0(lVar5,uVar2);
          uVar6 = uStack_48;
          if (iVar8 != 0) {
            uStack_48._7_1_ = SUB81(uVar6,7);
            uStack_48._0_7_ =
                 CONCAT16(cVar1,CONCAT24(*(undefined2 *)((longlong)&uStack_48 + lVar10 + lVar9),
                                         CONCAT22((short)iVar8,(undefined2)uStack_48)));
            lVar3 = *param_3;
            pcVar4 = (code *)param_3[1];
            if (lVar3 == 0) {
              *(undefined **)((longlong)apuStack_70 + lVar9) = &UNK_1415254e7;
              (*pcVar4)((longlong)&uStack_48 + 2);
            }
            else {
              *(undefined **)((longlong)apuStack_70 + lVar9) = &UNK_1415254db;
              (*pcVar4)(lVar3,(longlong)&uStack_48 + 2);
            }
          }
        }
        lVar10 = lVar10 + 6;
      } while ((ulonglong)((uint)uVar7 * 2) * 3 != lVar10);
    }
  }
  return;
}

