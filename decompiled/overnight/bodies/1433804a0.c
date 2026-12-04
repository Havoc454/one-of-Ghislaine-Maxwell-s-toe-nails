/* 1433804a0 | Ghidra decompilation */

void FUN_1433804a0(longlong *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  bool bVar11;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte bStack_68;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined2 uStack_44;
  
  lVar3 = *param_1;
  if (((lVar3 == 0) || (lVar10 = FUN_144e7de50(lVar3,0xffffffff), lVar10 == 0)) ||
     (iVar6 = FUN_144e66270(*(undefined4 *)(lVar10 + 0xf4)), iVar6 == 0)) {
    return;
  }
  if (((lVar3 != 0) && (cVar4 = FUN_144f51b50(*(undefined4 *)(lVar3 + 0x9c)), cVar4 == '\0')) &&
     ((lVar10 = *(longlong *)(lVar3 + 0x38), lVar10 != 0 &&
      ((*(int *)(lVar10 + 0x10) != 0 && (*(char *)(lVar10 + 0x156) == '\x01')))))) {
    for (puVar9 = puRam000000014a98e388; puVar9 != (undefined8 *)0x0;
        puVar9 = (undefined8 *)puVar9[1]) {
      if (*(longlong *)*puVar9 == lVar3) {
        return;
      }
    }
    lVar7 = FUN_144e7de50(lVar3,0xffffffff);
    uVar1 = *(undefined4 *)(lVar7 + 0xf4);
    uVar8 = FUN_144ddb100(0);
    FUN_144dd3330(uVar1,&uStack_70);
    lVar7 = FUN_144dd3550(uVar8,uStack_70,0x34);
    if (lVar7 != 0) {
      FUN_1454526b0(&uStack_70,lVar10,0);
      uStack_58 = 0;
      uStack_50 = 0xff;
      uStack_4c = 0xffffffff;
      uStack_48 = 0;
      uStack_44 = 0;
      if ((CONCAT44(uStack_6c,uStack_70) == 0) && (bStack_68 == 0xff)) {
        FUN_1406a2840(&uStack_58);
        FUN_1406a2840(&uStack_70);
      }
      else {
        bVar11 = false;
        do {
          lVar10 = FUN_145022ec0(&uStack_70);
          if (lVar10 == 0) {
            lVar10 = (ulonglong)bStack_68 * 0x1b0 +
                     *(longlong *)(*(longlong *)(CONCAT44(uStack_6c,uStack_70) + 0x30) + 0x18);
          }
          else {
            lVar10 = lVar10 + 0x10;
          }
          if (*(char *)(lVar10 + 0x8c) == '\0') {
            AcquireRecursiveGameLock(0x14a996550);
            if ((iRam000000014a98e398 < iRam000000014a98e3b4) && (0 < iRam000000014a98e4c0)) {
              iRam000000014a98e4c0 = iRam000000014a98e4c0 + -1;
              iRam000000014a98e4bc = iRam000000014a98e4bc + 1;
              if (iRam000000014a98e4bc == 0x20) {
                iRam000000014a98e4bc = 0;
              }
              plVar2 = *(longlong **)((longlong)iRam000000014a98e4bc * 8 + 0x14a98e3b8);
              puVar9 = (undefined8 *)FUN_1443e0f50(0x14a98e388);
              FUN_1443e0f70(0x14a98e388,puVar9);
              *puVar9 = plVar2;
              FUN_145302dc0(plVar2,lVar3);
              if ((*plVar2 != 0) && (*(char *)(*plVar2 + 0x30) == '\x04')) {
                uVar5 = FUN_1401c0010(CONCAT44(uStack_6c,uStack_70),
                                      *(undefined2 *)
                                       (*(longlong *)
                                         (*(longlong *)(CONCAT44(uStack_6c,uStack_70) + 0x30) + 0x18
                                         ) + 0x182 + (ulonglong)bStack_68 * 0x1b0));
                if (CONCAT44(uStack_6c,uStack_70) == 0) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = *(int *)(CONCAT44(uStack_6c,uStack_70) + 0x10);
                  iVar6 = iVar6 + (uint)(iVar6 == 0);
                }
                FUN_14244dad0(lVar3,lVar7,(ulonglong)CONCAT24(uVar5,iVar6) | 0xffff000000000000);
              }
            }
            FUN_144d9dab0(0x14a996550);
            bVar11 = true;
          }
          bStack_68 = bStack_68 + 1;
          FUN_145452990(&uStack_70);
        } while ((CONCAT44(uStack_6c,uStack_70) != 0) || (bStack_68 != 0xff));
        FUN_1406a2840(&uStack_58);
        FUN_1406a2840(&uStack_70);
        if (bVar11) {
          return;
        }
      }
      lVar10 = FUN_14244dca0(lVar3);
      if (lVar10 != 0) {
        AcquireRecursiveGameLock();
        if ((iRam000000014a98e398 < iRam000000014a98e3b4) && (0 < iRam000000014a98e4c0)) {
          iRam000000014a98e4c0 = iRam000000014a98e4c0 + -1;
          iVar6 = iRam000000014a98e4bc + 1;
          iRam000000014a98e4bc = 0;
          if (iVar6 != 0x20) {
            iRam000000014a98e4bc = iVar6;
          }
          plVar2 = *(longlong **)((longlong)iRam000000014a98e4bc * 8 + 0x14a98e3b8);
          puVar9 = (undefined8 *)FUN_1443e0f50(0x14a98e388);
          FUN_1443e0f70(0x14a98e388,puVar9);
          *puVar9 = plVar2;
          FUN_145302dc0(plVar2,lVar3);
          if ((*plVar2 != 0) && (*(char *)(*plVar2 + 0x30) == '\x04')) {
            FUN_14244dad0(lVar3,lVar7,0xffffffff00000000);
          }
        }
        FUN_144d9dab0(0x14a996550);
      }
    }
  }
  return;
}

