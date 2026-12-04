/* 142ef5c40 | Ghidra decompilation */

void FUN_142ef5c40(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar1 = *(uint *)(param_2 + 0x98);
  piVar5 = *(int **)(param_2 + 0xa0);
  uVar8 = 0;
  if ((ulonglong)uVar1 == 0) {
code_r0x000142ef5827:
    if ((uint)uVar8 != uVar1) {
      do {
        puVar2 = *(undefined8 **)(piVar5 + (uVar8 & 0xffffffff) * 4 + 2);
        if (puVar2 != (undefined8 *)0x0) {
          (**(code **)*puVar2)(puVar2,1);
        }
        do {
          while( true ) {
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
            if (uVar7 < uVar1) break;
            if (uVar7 == uVar1) {
              piVar5 = *(int **)(param_2 + 0xa0);
              goto code_r0x000142ef5867;
            }
          }
        } while (piVar5[(ulonglong)uVar7 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) goto code_r0x000142ef5827;
      uVar8 = uVar8 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar1 != uVar8);
  }
code_r0x000142ef5867:
  iVar3 = *(int *)(param_2 + 0x9c);
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        *(int *)(param_2 + 0x9c) = iVar3;
      }
      piVar4 = piVar4 + 4;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory(piVar5);
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  piVar5 = *(int **)(param_2 + 0x90);
  iVar3 = *(int *)(param_2 + 0x8c);
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        *(int *)(param_2 + 0x8c) = iVar3;
      }
      piVar4 = piVar4 + 2;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  piVar5 = *(int **)(param_2 + 0x80);
  iVar3 = *(int *)(param_2 + 0x7c);
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        *(int *)(param_2 + 0x7c) = iVar3;
      }
      piVar4 = piVar4 + 2;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  piVar5 = *(int **)(param_2 + 0x70);
  iVar3 = *(int *)(param_2 + 0x6c);
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        *(int *)(param_2 + 0x6c) = iVar3;
      }
      piVar4 = piVar4 + 2;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  piVar5 = *(int **)(param_2 + 0x60);
  iVar3 = *(int *)(param_2 + 0x5c);
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        *(int *)(param_2 + 0x5c) = iVar3;
      }
      piVar4 = piVar4 + 2;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  iVar3 = *(int *)(param_2 + 0x4c);
  if (iVar3 != 0) {
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x50) + 0x10);
    do {
      if ((int)plVar6[-2] != 0) {
        *(undefined4 *)(plVar6 + -2) = 0;
        *(undefined4 *)((longlong)plVar6 + -4) = 0;
        if (*plVar6 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar6 + -1) = 0;
        *plVar6 = 0;
        iVar3 = *(int *)(param_2 + 0x4c) + -1;
        *(int *)(param_2 + 0x4c) = iVar3;
      }
      plVar6 = plVar6 + 3;
    } while (iVar3 != 0);
  }
  if (*(longlong *)(param_2 + 0x50) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  piVar5 = *(int **)(param_2 + 0x40);
  iVar3 = *(int *)(param_2 + 0x3c);
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        *(int *)(param_2 + 0x3c) = iVar3;
      }
      piVar4 = piVar4 + 8;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  iVar3 = *(int *)(param_2 + 0x2c);
  if (iVar3 != 0) {
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x30) + 0x10);
    do {
      if ((int)plVar6[-2] != 0) {
        *(undefined4 *)(plVar6 + -2) = 0;
        *(undefined4 *)((longlong)plVar6 + -4) = 0;
        if (*plVar6 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar6 + -1) = 0;
        *plVar6 = 0;
        iVar3 = *(int *)(param_2 + 0x2c) + -1;
        *(int *)(param_2 + 0x2c) = iVar3;
      }
      plVar6 = plVar6 + 3;
    } while (iVar3 != 0);
  }
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 != 0) {
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x20) + 0x10);
    do {
      if ((int)plVar6[-2] != 0) {
        *(undefined4 *)(plVar6 + -2) = 0;
        *(undefined4 *)((longlong)plVar6 + -4) = 0;
        if (*plVar6 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar6 + -1) = 0;
        *plVar6 = 0;
        iVar3 = *(int *)(param_2 + 0x1c) + -1;
        *(int *)(param_2 + 0x1c) = iVar3;
      }
      plVar6 = plVar6 + 3;
    } while (iVar3 != 0);
  }
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 != 0) {
    plVar6 = (longlong *)(*(longlong *)(param_2 + 0x10) + 0x10);
    do {
      if ((int)plVar6[-2] != 0) {
        *(undefined4 *)(plVar6 + -2) = 0;
        *(undefined4 *)((longlong)plVar6 + -4) = 0;
        if (*plVar6 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar6 + -1) = 0;
        *plVar6 = 0;
        iVar3 = *(int *)(param_2 + 0xc) + -1;
        *(int *)(param_2 + 0xc) = iVar3;
      }
      plVar6 = plVar6 + 3;
    } while (iVar3 != 0);
  }
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

