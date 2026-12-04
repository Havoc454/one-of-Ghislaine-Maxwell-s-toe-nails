/* 1431c6ab0 | Ghidra decompilation */

void FUN_1431c6ab0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar1 = *(uint *)(param_2 + 8);
  piVar4 = *(int **)(param_2 + 0x10);
  uVar6 = 0;
  if ((ulonglong)uVar1 == 0) {
code_r0x0001431c6a11:
    if ((uint)uVar6 != uVar1) {
      do {
        if (*(longlong *)(piVar4 + (uVar6 & 0xffffffff) * 4 + 2) != 0) {
          FreeGameMemory(*(longlong *)(piVar4 + (uVar6 & 0xffffffff) * 4 + 2),0x340);
        }
        do {
          while( true ) {
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
            if (uVar5 < uVar1) break;
            if (uVar5 == uVar1) {
              piVar4 = *(int **)(param_2 + 0x10);
              goto code_r0x0001431c6a4e;
            }
          }
        } while (piVar4[(ulonglong)uVar5 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar3 = piVar4;
    do {
      if (*piVar3 != 0) goto code_r0x0001431c6a11;
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar1 != uVar6);
  }
code_r0x0001431c6a4e:
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 != 0) {
    piVar3 = piVar4;
    do {
      if (*piVar3 != 0) {
        iVar2 = iVar2 + -1;
        *piVar3 = 0;
        *(int *)(param_2 + 0xc) = iVar2;
      }
      piVar3 = piVar3 + 4;
    } while (iVar2 != 0);
  }
  if (piVar4 != (int *)0x0) {
    FreeGameMemory(piVar4);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

