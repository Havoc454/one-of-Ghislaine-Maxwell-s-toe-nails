/* 142b8eaa0 | Ghidra decompilation */

void FUN_142b8eaa0(longlong param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  int iStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  longlong lStack_78;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uVar3 = *(undefined8 *)(param_2 + 2);
  lVar11 = *(longlong *)(param_1 + 0x10);
  if (*param_2 != -0x32fcce5f) {
    return;
  }
  lVar9 = FUN_140fe83b0(*(undefined4 *)(lVar11 + 0x9c));
  if (lVar9 == 0) {
    return;
  }
  cVar6 = FUN_1431a6e30(uVar3);
  FUN_1431a6e60(uVar3,&uStack_84);
  FUN_1431a6ea0(uVar3,&iStack_88);
  FUN_1431a6ee0(uVar3,&iStack_7c);
  uStack_80 = *(undefined4 *)(lVar9 + 0x154);
  uVar7 = FUN_14537e320(uStack_80,*(undefined8 *)(lVar9 + 0x158));
  lStack_78 = lVar11;
  if (cVar6 != '\0') {
    uVar1 = *(uint *)(lVar9 + 0x160);
    if ((ulonglong)uVar1 != 0) {
      uVar14 = 0;
      iVar13 = iStack_88;
      do {
        uVar8 = FUN_144da2350(uVar14);
        lVar11 = *(longlong *)(lVar9 + 0x168 + ((ulonglong)uVar8 / 3) * 8);
        uVar10 = (ulonglong)(uVar8 % 3);
        lVar4 = *(longlong *)(lVar11 + uVar10 * 0x28);
        iStack_88 = iVar13;
        if ((((lVar4 != 0) && (piVar5 = *(int **)(lVar11 + 8 + uVar10 * 0x28), piVar5 != (int *)0x0)
             ) && (*(longlong *)(lVar11 + 0x18 + uVar10 * 0x28) != 0)) &&
           ((lVar11 = *(longlong *)(lVar11 + uVar10 * 0x28 + 0x20), lVar11 != 0 &&
            (*(int *)(lVar11 + 8) != 0)))) {
          iVar2 = *piVar5;
          if (((iVar13 == 0 || iVar13 == iVar2) &&
              (lVar11 = FUN_140065fb0(CONCAT71((int7)((ulonglong)lVar11 >> 8),uVar7),iVar2),
              lVar11 != 0)) && ((iStack_7c == 0 || (*(int *)(lVar11 + 0x18) == iStack_7c)))) {
            uVar10 = 0;
            if ((ulonglong)*(uint *)(lVar11 + 0xc) != 0) {
              lVar12 = 0;
              do {
                uVar8 = *(uint *)(*(longlong *)(lVar11 + 0x10) + lVar12);
                uVar10 = (ulonglong)uVar8;
                if (*(uint *)(lVar4 + 0x3c) != uVar8) {
                  iVar13 = iVar2;
                  if (uVar8 != 0) goto code_r0x000142b8f08d;
                  break;
                }
                lVar12 = lVar12 + 0xb8;
              } while ((ulonglong)*(uint *)(lVar11 + 0xc) * 0xb8 != lVar12);
            }
            iStack_88 = iVar13;
            if (((*(int *)(lVar11 + 4) != 0) &&
                (lVar11 = FUN_140065fb0(CONCAT71((int7)(uVar10 >> 8),uVar7)), lVar11 != 0)) &&
               ((ulonglong)*(uint *)(lVar11 + 0xc) != 0)) {
              lVar12 = 0;
              do {
                uVar8 = *(uint *)(*(longlong *)(lVar11 + 0x10) + lVar12);
                if (*(uint *)(lVar4 + 0x3c) != uVar8) {
                  if (uVar8 != 0) goto code_r0x000142b8f08d;
                  iStack_88 = iVar2;
                  break;
                }
                lVar12 = lVar12 + 0xb8;
              } while ((ulonglong)*(uint *)(lVar11 + 0xc) * 0xb8 != lVar12);
            }
          }
        }
        uVar14 = uVar14 + 1;
        iVar13 = iStack_88;
      } while (uVar14 != uVar1);
    }
  }
code_r0x000142b8f015:
  if ((uStack_84 != 0) && (iStack_88 != 0)) {
    FUN_141a67930(auStack_64,iStack_88,uVar7);
    FUN_143997e50(uStack_80,*(undefined8 *)(lVar9 + 0x300),auStack_64);
    uStack_58 = 0;
    uStack_50 = 0;
    FUN_142797ae0(auStack_70,lStack_78,1,auStack_64,2,&uStack_58);
  }
  return;
code_r0x000142b8f08d:
  iStack_88 = iVar2;
  uStack_84 = uVar8;
  goto code_r0x000142b8f015;
}

