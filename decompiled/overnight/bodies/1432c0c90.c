/* 1432c0c90 | Ghidra decompilation */

void FUN_1432c0c90(void)

{
  undefined8 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  int *piVar7;
  uint uVar8;
  GameString16 *pGVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  
  piVar3 = piRam00000001485646b8;
  uVar5 = uRam00000001485646b0;
  uVar12 = 0;
  puRam0000000148564670 = &UNK_1463df050;
  uVar11 = (ulonglong)uRam00000001485646b0;
  if (uVar11 == 0) {
code_r0x0001432cd26d:
    if ((uint)uVar12 != uRam00000001485646b0) {
      uVar6 = uVar12 & 0xffffffff;
      do {
        if (*(longlong *)(piVar3 + uVar6 * 4 + 2) != 0) {
          FreeGameMemory(*(longlong *)(piVar3 + uVar6 * 4 + 2),0x10);
        }
        uVar6 = uVar11;
        uVar8 = uVar5;
        uVar2 = (uint)uVar12;
        if ((uint)uVar12 != uVar5) {
          do {
            while( true ) {
              uVar8 = uVar2 + 1;
              uVar2 = uVar8;
              if (uVar5 <= uVar8) break;
              uVar6 = (ulonglong)uVar8;
              if (piVar3[uVar6 * 4] != 0) goto code_r0x0001432cd2bd;
            }
          } while (uVar8 != uVar5);
          uVar6 = uVar11;
          uVar8 = uVar5;
        }
code_r0x0001432cd2bd:
        uVar12 = (ulonglong)uVar8;
      } while (piVar3 + uVar6 * 4 != piRam00000001485646b8 + (ulonglong)uRam00000001485646b0 * 4);
    }
  }
  else {
    piVar7 = piRam00000001485646b8;
    do {
      if (*piVar7 != 0) goto code_r0x0001432cd26d;
      uVar12 = uVar12 + 1;
      piVar7 = piVar7 + 4;
    } while (uVar11 != uVar12);
  }
  piVar3 = piRam00000001485646c8;
  uVar5 = uRam00000001485646c0;
  uVar11 = (ulonglong)uRam00000001485646c0;
  uVar12 = 0;
  if (uVar11 == 0) {
code_r0x0001432cd2ff:
    if ((uint)uVar12 != uRam00000001485646c0) {
      uVar6 = uVar12 & 0xffffffff;
      do {
        if (*(longlong *)(piVar3 + uVar6 * 4 + 2) != 0) {
          FreeGameMemory(*(longlong *)(piVar3 + uVar6 * 4 + 2),0x10);
        }
        uVar6 = uVar11;
        uVar8 = uVar5;
        uVar2 = (uint)uVar12;
        if ((uint)uVar12 != uVar5) {
          do {
            while( true ) {
              uVar8 = uVar2 + 1;
              uVar2 = uVar8;
              if (uVar5 <= uVar8) break;
              uVar6 = (ulonglong)uVar8;
              if (piVar3[uVar6 * 4] != 0) goto code_r0x0001432cd34f;
            }
          } while (uVar8 != uVar5);
          uVar6 = uVar11;
          uVar8 = uVar5;
        }
code_r0x0001432cd34f:
        uVar12 = (ulonglong)uVar8;
      } while (piVar3 + uVar6 * 4 != piRam00000001485646c8 + (ulonglong)uRam00000001485646c0 * 4);
    }
  }
  else {
    piVar7 = piRam00000001485646c8;
    do {
      if (*piVar7 != 0) goto code_r0x0001432cd2ff;
      uVar12 = uVar12 + 1;
      piVar7 = piVar7 + 4;
    } while (uVar11 != uVar12);
  }
  if ((ulonglong)uRam00000001485646dc != 0) {
    puVar13 = puRam00000001485646e0 + (ulonglong)uRam00000001485646dc * 0x14;
    puVar10 = puRam00000001485646e0;
    do {
      puVar10[0x11] = 0;
      if (*(longlong *)(puVar10 + 0x12) != 0) {
        FreeGameMemory();
      }
      puVar10[0x10] = 0;
      *(undefined8 *)(puVar10 + 0x12) = 0;
      ReleaseGameString((GameString16 *)(puVar10 + 0xc));
      pGVar9 = *(GameString16 **)(puVar10 + 10);
      if ((ulonglong)(uint)puVar10[9] != 0) {
        lVar14 = (ulonglong)(uint)puVar10[9] << 4;
        do {
          ReleaseGameString(pGVar9);
          pGVar9 = pGVar9 + 1;
          lVar14 = lVar14 + -0x10;
        } while (lVar14 != 0);
        pGVar9 = *(GameString16 **)(puVar10 + 10);
      }
      puVar10[9] = 0;
      if (pGVar9 != (GameString16 *)0x0) {
        FreeGameMemory(pGVar9);
      }
      puVar10[8] = 0;
      *(undefined8 *)(puVar10 + 10) = 0;
      ReleaseGameString((GameString16 *)(puVar10 + 4));
      pGVar9 = *(GameString16 **)(puVar10 + 2);
      if ((ulonglong)(uint)puVar10[1] != 0) {
        lVar14 = (ulonglong)(uint)puVar10[1] << 4;
        do {
          ReleaseGameString(pGVar9);
          pGVar9 = pGVar9 + 1;
          lVar14 = lVar14 + -0x10;
        } while (lVar14 != 0);
        pGVar9 = *(GameString16 **)(puVar10 + 2);
      }
      puVar10[1] = 0;
      if (pGVar9 != (GameString16 *)0x0) {
        FreeGameMemory(pGVar9);
      }
      *puVar10 = 0;
      *(undefined8 *)(puVar10 + 2) = 0;
      puVar10 = puVar10 + 0x14;
    } while (puVar10 != puVar13);
  }
  uRam00000001485646dc = 0;
  if (puRam00000001485646e0 != (undefined4 *)0x0) {
    FreeGameMemory(puRam00000001485646e0);
  }
  piVar3 = piRam00000001485646c8;
  uRam00000001485646d8 = 0;
  puRam00000001485646e0 = (undefined4 *)0x0;
  if (iRam00000001485646c4 != 0) {
    piVar7 = piRam00000001485646c8;
    iVar4 = iRam00000001485646c4;
    do {
      if (*piVar7 != 0) {
        iVar4 = iVar4 + -1;
        *piVar7 = 0;
        iRam00000001485646c4 = iVar4;
      }
      piVar7 = piVar7 + 4;
    } while (iVar4 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory();
  }
  piVar3 = piRam00000001485646b8;
  uRam00000001485646c0 = 0;
  piRam00000001485646c8 = (int *)0x0;
  if (iRam00000001485646b4 != 0) {
    piVar7 = piRam00000001485646b8;
    iVar4 = iRam00000001485646b4;
    do {
      if (*piVar7 != 0) {
        iVar4 = iVar4 + -1;
        *piVar7 = 0;
        iRam00000001485646b4 = iVar4;
      }
      piVar7 = piVar7 + 4;
    } while (iVar4 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory();
  }
  uRam00000001485646b0 = 0;
  piRam00000001485646b8 = (int *)0x0;
  puRam0000000148564680 = &UNK_1463df048;
  if (uRam000000014856468c != 0) {
    uVar11 = 0;
    uVar5 = uRam000000014856468c;
    do {
      puVar1 = *(undefined8 **)(lRam0000000148564690 + uVar11 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar5 = uRam000000014856468c;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar5);
  }
  uRam000000014856468c = 0;
  if (lRam0000000148564690 != 0) {
    FreeGameMemory();
  }
  uRam0000000148564688 = 0;
  lRam0000000148564690 = 0;
  return;
}

