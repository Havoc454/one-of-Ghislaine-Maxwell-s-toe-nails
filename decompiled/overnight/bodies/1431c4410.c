/* 1431c4410 | Ghidra decompilation */

void FUN_1431c4410(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  int *piVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar2 = *(uint *)(param_2 + 8);
  piVar8 = *(int **)(param_2 + 0x10);
  uVar10 = 0;
  if ((ulonglong)uVar2 == 0) {
code_r0x0001431c432c:
    if ((uint)uVar10 != uVar2) {
      do {
        lVar3 = *(longlong *)(piVar8 + (uVar10 & 0xffffffff) * 4 + 2);
        if (lVar3 != 0) {
          uVar1 = *(ushort *)(lVar3 + 0x12);
          if (uVar1 != 0) {
            lVar4 = *(longlong *)(lVar3 + 8);
            lVar7 = 0;
            do {
              if ((*(short *)(lVar4 + 0x12 + lVar7) != 0) && (*(longlong *)(lVar4 + 8 + lVar7) != 0)
                 ) {
                FreeGameMemory();
              }
              lVar7 = lVar7 + 0x18;
            } while ((ulonglong)uVar1 * 0x18 != lVar7);
            if (lVar4 != 0) {
              FreeGameMemory(lVar4);
            }
          }
          FreeGameMemory(lVar3,0x18);
        }
        do {
          while( true ) {
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar9;
            if (uVar9 < uVar2) break;
            if (uVar9 == uVar2) {
              piVar8 = *(int **)(param_2 + 0x10);
              goto code_r0x0001431c43b0;
            }
          }
        } while (piVar8[(ulonglong)uVar9 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar6 = piVar8;
    do {
      if (*piVar6 != 0) goto code_r0x0001431c432c;
      uVar10 = uVar10 + 1;
      piVar6 = piVar6 + 4;
    } while (uVar2 != uVar10);
  }
code_r0x0001431c43b0:
  iVar5 = *(int *)(param_2 + 0xc);
  if (iVar5 != 0) {
    piVar6 = piVar8;
    do {
      if (*piVar6 != 0) {
        iVar5 = iVar5 + -1;
        *piVar6 = 0;
        *(int *)(param_2 + 0xc) = iVar5;
      }
      piVar6 = piVar6 + 4;
    } while (iVar5 != 0);
  }
  if (piVar8 != (int *)0x0) {
    FreeGameMemory(piVar8);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

