/* 143ecffa0 | Ghidra decompilation */

void FUN_143ecffa0(undefined8 param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar2 = *param_2;
  piVar4 = *(int **)(param_2 + 2);
  uVar6 = 0;
  if ((ulonglong)uVar2 == 0) {
code_r0x000143ecff00:
    if ((uint)uVar6 != uVar2) {
      do {
        puVar1 = *(undefined8 **)(piVar4 + (uVar6 & 0xffffffff) * 4 + 2);
        if (puVar1 != (undefined8 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        do {
          while( true ) {
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
            if (uVar5 < uVar2) break;
            if (uVar5 == uVar2) {
              piVar4 = *(int **)(param_2 + 2);
              goto code_r0x000143ecff3d;
            }
          }
        } while (piVar4[(ulonglong)uVar5 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar3 = piVar4;
    do {
      if (*piVar3 != 0) goto code_r0x000143ecff00;
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar2 != uVar6);
  }
code_r0x000143ecff3d:
  uVar2 = param_2[1];
  if (uVar2 != 0) {
    piVar3 = piVar4;
    do {
      if (*piVar3 != 0) {
        uVar2 = uVar2 - 1;
        *piVar3 = 0;
        param_2[1] = uVar2;
      }
      piVar3 = piVar3 + 4;
    } while (uVar2 != 0);
  }
  if (piVar4 != (int *)0x0) {
    FreeGameMemory(piVar4);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

