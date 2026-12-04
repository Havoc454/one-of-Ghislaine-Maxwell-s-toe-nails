/* 142ef5be0 | Ghidra decompilation */

void FUN_142ef5be0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  int *piVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  int *piVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  
  lVar4 = *(longlong *)(param_2 + 0x28);
  if (lVar4 != 0) {
    FUN_142ef57f0(lVar4);
    FreeGameMemory(lVar4,0xb0);
  }
  uVar3 = *(uint *)(param_2 + 0x30);
  piVar5 = *(int **)(param_2 + 0x38);
  uVar15 = 0;
  if ((ulonglong)uVar3 == 0) {
code_r0x000142ef5656:
    if ((uint)uVar15 != uVar3) {
      do {
        puVar16 = *(undefined8 **)(piVar5 + (uVar15 & 0xffffffff) * 4 + 2);
        if (puVar16 != (undefined8 *)0x0) {
          (**(code **)*puVar16)(puVar16,1);
        }
        do {
          while( true ) {
            uVar14 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar14;
            if (uVar14 < uVar3) break;
            if (uVar14 == uVar3) goto code_r0x000142ef568f;
          }
        } while (piVar5[(ulonglong)uVar14 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar9 = piVar5;
    do {
      if (*piVar9 != 0) goto code_r0x000142ef5656;
      uVar15 = uVar15 + 1;
      piVar9 = piVar9 + 4;
    } while (uVar3 != uVar15);
  }
code_r0x000142ef568f:
  plVar6 = *(longlong **)(param_2 + 0x68);
  iVar8 = *(int *)(param_2 + 100);
  if (iVar8 != 0) {
    plVar10 = plVar6;
    do {
      if (*plVar10 != 0) {
        iVar8 = iVar8 + -1;
        *plVar10 = 0;
        *(int *)(param_2 + 100) = iVar8;
      }
      plVar10 = plVar10 + 2;
    } while (iVar8 != 0);
  }
  if (plVar6 != (longlong *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x4a);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = *(longlong *)(param_2 + 0x40);
    lVar13 = lVar4;
    do {
      uVar2 = *(ushort *)(lVar13 + 0x12);
      if ((ulonglong)uVar2 != 0) {
        lVar7 = *(longlong *)(lVar13 + 8);
        lVar11 = lVar7;
        do {
          puVar16 = *(undefined8 **)(lVar11 + 0x30);
          if ((ulonglong)*(uint *)(lVar11 + 0x2c) != 0) {
            lVar12 = (ulonglong)*(uint *)(lVar11 + 0x2c) << 5;
            do {
              (**(code **)*puVar16)(puVar16,0);
              puVar16 = puVar16 + 4;
              lVar12 = lVar12 + -0x20;
            } while (lVar12 != 0);
            puVar16 = *(undefined8 **)(lVar11 + 0x30);
          }
          *(undefined4 *)(lVar11 + 0x2c) = 0;
          if (puVar16 != (undefined8 *)0x0) {
            FreeGameMemory(puVar16);
          }
          *(undefined4 *)(lVar11 + 0x28) = 0;
          *(undefined8 *)(lVar11 + 0x30) = 0;
          lVar11 = lVar11 + 0x38;
        } while (lVar11 != (ulonglong)uVar2 * 0x38 + lVar7);
        if (lVar7 != 0) {
          FreeGameMemory(lVar7);
        }
      }
      lVar13 = lVar13 + 0x18;
    } while (lVar13 != lVar4 + (ulonglong)uVar1 * 0x18);
    if (lVar4 != 0) {
      FreeGameMemory();
    }
  }
  piVar5 = *(int **)(param_2 + 0x38);
  iVar8 = *(int *)(param_2 + 0x34);
  if (iVar8 != 0) {
    piVar9 = piVar5;
    do {
      if (*piVar9 != 0) {
        iVar8 = iVar8 + -1;
        *piVar9 = 0;
        *(int *)(param_2 + 0x34) = iVar8;
      }
      piVar9 = piVar9 + 4;
    } while (iVar8 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}

