/* 142e80790 | Ghidra decompilation */

void FUN_142e80790(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar1 = param_2[4];
  piVar5 = *(int **)(param_2 + 6);
  uVar8 = 0;
  if ((ulonglong)uVar1 == 0) {
code_r0x000142e807d1:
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
              piVar5 = *(int **)(param_2 + 6);
              goto code_r0x000142e8080e;
            }
          }
        } while (piVar5[(ulonglong)uVar7 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) goto code_r0x000142e807d1;
      uVar8 = uVar8 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar1 != uVar8);
  }
code_r0x000142e8080e:
  iVar3 = param_2[5];
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        param_2[5] = iVar3;
      }
      piVar4 = piVar4 + 4;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory(piVar5);
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  lVar6 = *(longlong *)(param_2 + 2);
  iVar3 = param_2[1];
  if (iVar3 != 0) {
    lVar6 = lVar6 + 8;
    do {
      if (*(int *)(lVar6 + -8) != 0) {
        *(undefined4 *)(lVar6 + -8) = 0;
        FUN_142e808b0(lVar6);
        iVar3 = param_2[1] + -1;
        param_2[1] = iVar3;
      }
      lVar6 = lVar6 + 0x38;
    } while (iVar3 != 0);
    lVar6 = *(longlong *)(param_2 + 2);
  }
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

