/* 143328390 | Ghidra decompilation */

void FUN_143328390(longlong *param_1,longlong param_2,int *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int *piVar13;
  int iVar14;
  longlong lVar15;
  bool bVar16;
  bool bVar17;
  undefined1 uStack0000000000000000;
  int iStack_84;
  int *apiStack_80 [5];
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong lStack_50;
  undefined4 uStack_44;
  
  lVar9 = *param_1;
  lVar1 = *(longlong *)(param_2 + 0x60);
  if (lVar1 == 0) {
    return;
  }
  lVar10 = *(longlong *)(param_2 + 0x20);
  lStack_50 = *(longlong *)(param_2 + 0x88);
  iVar14 = *(int *)(lVar1 + 0x10);
  bVar4 = 1;
  lVar15 = lVar10 - lStack_50;
  if (((iVar14 == -0x3c702c11) || (iVar14 == 0x2740fceb)) || (iVar14 == -0x1975b568)) {
    apiStack_80[0] = (int *)&UNK_143326dfd;
    FUN_141ddfbf0(*(undefined8 *)(param_3 + 10),*(undefined4 *)(lVar1 + 0x2c));
    if ((iVar14 == -0x3c702c11) || (iVar14 == 0x2740fceb)) {
      apiStack_80[0] = (int *)&UNK_143326e7b;
      puVar8 = (undefined8 *)
               FUN_145416470(*(undefined8 *)(*(longlong *)(lVar9 + 0x48) + 0x10),param_2 + 0x10);
      iVar14 = 0;
      if (puVar8 != (undefined8 *)0x0) {
        apiStack_80[0] = (int *)&UNK_143326e93;
        cVar5 = (**(code **)*puVar8)(puVar8,0x4dd307d3);
        if ((cVar5 != '\0') && (*(longlong *)(param_2 + 0x88) == 0)) {
          piVar13 = (int *)&UNK_14671a1d0;
          if (puVar8[7] != 0) {
            piVar13 = (int *)(puVar8[7] + 8);
          }
          iVar14 = *piVar13;
        }
      }
      if (0 < lVar15) {
        iVar6 = *param_3;
        if (iVar6 == 0) {
          apiStack_80[0] = (int *)&UNK_143326ed3;
          lVar9 = (**(code **)(**(longlong **)(param_3 + 10) + 0x68))();
          iVar6 = *(int *)(lVar9 + 0xc);
        }
        if (iVar6 != -0x3cdfc479) {
          uVar11 = (ulonglong)(uint)param_3[0xd];
          if (uVar11 == 0) {
            bVar16 = false;
          }
          else {
            lVar9 = 0;
            do {
              if (*(int *)(*(longlong *)(param_3 + 0xe) + lVar9) == -0x21a35eb1)
              goto code_r0x000143327032;
              lVar9 = lVar9 + 0x18;
            } while (uVar11 * 0x18 != lVar9);
            lVar9 = 0;
            do {
              bVar16 = *(int *)(*(longlong *)(param_3 + 0xe) + lVar9) == 0x47ae252b;
              if (bVar16) break;
              bVar17 = uVar11 * 0x18 + -0x18 != lVar9;
              lVar9 = lVar9 + 0x18;
            } while (bVar17);
          }
          apiStack_80[0] = (int *)&UNK_143326f5c;
          puVar8 = (undefined8 *)
                   FUN_140d302c0(*(undefined8 *)(*(longlong *)(param_3 + 10) + 0x50),
                                 *(undefined4 *)(lVar1 + 8),0x14abb6900,0xa1212100);
          if (puVar8 != (undefined8 *)0x0) {
            apiStack_80[0] = (int *)&UNK_143326f75;
            cVar5 = (**(code **)*puVar8)(puVar8,0x1aca70e);
            if (cVar5 != '\0') {
              apiStack_80[0] = (int *)&UNK_143326f85;
              lVar9 = Call_142ee45a0_142ee4580(puVar8);
              if ((lVar9 != 0) && (lVar15 = *(longlong *)(lVar9 + 0x78), lVar15 != 0)) {
                if (!bVar16) {
                  uVar2 = *(undefined8 *)(param_3 + 2);
                  apiStack_80[0] = (int *)&UNK_143326fb8;
                  FUN_140f0d1b0(*(undefined8 *)(lVar15 + 0x10),&uStack_54);
                  apiStack_80[0] = (int *)&UNK_143326fc7;
                  FUN_143327100(uStack_54,uVar2);
                }
                if (*(int *)(lVar1 + 0x10) == 0x2740fceb) {
                  if ((*(longlong *)(lVar9 + 0x78) == 0) ||
                     (lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x78) + 0x28), lVar9 == 0)) {
                    apiStack_80[0] = (int *)&UNK_143327025;
                    FUN_140f0d1b0(*(undefined8 *)(lVar15 + 0x10),&uStack_58);
                    lVar9 = 0;
                    uVar7 = 0;
                  }
                  else {
                    apiStack_80[0] = (int *)&UNK_143326ff4;
                    uVar7 = FUN_143327160(*(undefined4 *)(*(longlong *)(lVar9 + 0x10) + 0x30));
                    apiStack_80[0] = (int *)&UNK_143327008;
                    FUN_140f0d1b0(*(undefined8 *)(lVar15 + 0x10),&uStack_58);
                  }
                  apiStack_80[0] = (int *)&UNK_143327032;
                  FUN_143327130(uStack_58,lVar9,uVar7);
                }
              }
            }
          }
        }
      }
    }
    else {
      if (iVar14 != -0x1975b568) goto code_r0x000143326e3d;
      if (lVar15 < 1) goto code_r0x000143327085;
      iVar14 = *(int *)(lVar1 + 8);
      apiStack_80[0] = (int *)&UNK_143326e34;
      bVar4 = FUN_1433270c0(param_3[0xd],*(undefined8 *)(param_3 + 0xe),iVar14);
      bVar4 = ~bVar4 & 1;
    }
code_r0x000143327032:
    if ((bVar4 != 0) && (iVar14 != 0)) {
      apiStack_80[0] = (int *)&UNK_14332704a;
      cVar5 = FUN_1433270c0(param_3[0xd],*(undefined8 *)(param_3 + 0xe),iVar14);
      bVar4 = 1;
      if (cVar5 == '\0') {
        apiStack_80[0] = (int *)&UNK_143327058;
        lVar9 = FUN_140081790(iVar14);
        if (lVar9 != 0) {
          uVar2 = *(undefined8 *)(lVar9 + 0x28);
          uVar3 = *(undefined8 *)(param_3 + 2);
          apiStack_80[0] = (int *)&UNK_143327076;
          FUN_140f0d1b0(*(undefined8 *)(lVar9 + 0x10),&uStack_44);
          apiStack_80[0] = (int *)&UNK_143327085;
          FUN_143327240(uStack_44,uVar2,uVar3);
        }
      }
    }
  }
  else {
code_r0x000143326e3d:
    if (0 < lVar15 && *(int *)(lVar1 + 0xc) == 0x6d0143f0) {
      apiStack_80[0] = (int *)&UNK_143326e65;
      FUN_1433271c0(*(undefined8 *)(lVar1 + 0x30),*(undefined2 *)(lVar1 + 0x38));
    }
  }
code_r0x000143327085:
  if ((lVar10 == lStack_50) || (bVar4 == 0)) {
    return;
  }
  lVar9 = FUN_140203e00();
  if (&uStack0000000000000000 != (undefined1 *)0x80) {
    apiStack_80[0] = param_3;
  }
  FUN_143327380(*(undefined8 *)(lVar9 + 0xe0),*(undefined2 *)(lVar9 + 0xe8),lVar1,
                *(undefined8 *)(param_3 + 10),apiStack_80);
  cVar5 = (**(code **)(**(longlong **)(param_3 + 10) + 0x90))
                    (*(longlong **)(param_3 + 10),0x61e068df);
  plVar12 = *(longlong **)(param_3 + 10);
  if ((cVar5 != '\0') && (*(int *)((longlong)plVar12 + 0x16c) == -0x7d0e1fcd)) {
    iVar14 = *param_3;
    if (iVar14 == 0) {
      lVar10 = (**(code **)(*plVar12 + 0x68))();
      iVar14 = *(int *)(lVar10 + 0xc);
    }
    if (iVar14 != -0x1109a01f) {
      return;
    }
    plVar12 = *(longlong **)(param_3 + 10);
  }
  FUN_1418d6d50(*(undefined8 *)(lVar9 + 0x1c0),*(undefined2 *)(lVar9 + 0x1c8),&iStack_84,lVar1,
                plVar12);
  if (iStack_84 != 0) {
    FUN_143327420();
  }
  return;
}

