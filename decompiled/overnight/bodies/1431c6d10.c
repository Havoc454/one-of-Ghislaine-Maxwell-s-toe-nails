/* 1431c6d10 | Ghidra decompilation */

void FUN_1431c6d10(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar1 = *(uint *)(param_2 + 8);
  piVar5 = *(int **)(param_2 + 0x10);
  uVar7 = 0;
  if ((ulonglong)uVar1 == 0) {
code_r0x0001431c6c54:
    if ((uint)uVar7 != uVar1) {
      do {
        lVar2 = *(longlong *)(piVar5 + (uVar7 & 0xffffffff) * 4 + 2);
        if (lVar2 != 0) {
          if ((*(short *)(lVar2 + 0x12) != 0) && (*(longlong *)(lVar2 + 8) != 0)) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar2,0x20);
        }
        do {
          while( true ) {
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar6;
            if (uVar6 < uVar1) break;
            if (uVar6 == uVar1) {
              piVar5 = *(int **)(param_2 + 0x10);
              goto code_r0x0001431c6ca9;
            }
          }
        } while (piVar5[(ulonglong)uVar6 * 4] == 0);
      } while( true );
    }
  }
  else {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) goto code_r0x0001431c6c54;
      uVar7 = uVar7 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar1 != uVar7);
  }
code_r0x0001431c6ca9:
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 != 0) {
    piVar4 = piVar5;
    do {
      if (*piVar4 != 0) {
        iVar3 = iVar3 + -1;
        *piVar4 = 0;
        *(int *)(param_2 + 0xc) = iVar3;
      }
      piVar4 = piVar4 + 4;
    } while (iVar3 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory(piVar5);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

