/* 1431c7230 | Ghidra decompilation */

void FUN_1431c7230(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  uVar1 = *(uint *)(param_2 + 8);
  piVar2 = *(int **)(param_2 + 0x10);
  if ((ulonglong)uVar1 == 0) {
code_r0x0001458bb980:
    if ((uint)uVar7 != uVar1) {
      do {
        lVar3 = *(longlong *)(piVar2 + (uVar7 & 0xffffffff) * 4 + 2);
        if (lVar3 != 0) {
          if (*(short *)(lVar3 + 0x12) != 0) {
            FUN_1431c70e0(*(undefined8 *)(lVar3 + 8));
          }
          FreeGameMemory(lVar3,0x18);
        }
        do {
          while( true ) {
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar6;
            if (uVar6 < uVar1) break;
            if (uVar6 == uVar1) goto FUN_141bd1d30;
          }
        } while (piVar2[(ulonglong)uVar6 * 4] == 0);
      } while( true );
    }
  }
  else {
    uVar7 = 0;
    piVar5 = piVar2;
    do {
      if (*piVar5 != 0) goto code_r0x0001458bb980;
      uVar7 = uVar7 + 1;
      piVar5 = piVar5 + 4;
    } while (uVar1 != uVar7);
  }
FUN_141bd1d30:
  piVar2 = *(int **)(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 0xc);
  if (iVar4 != 0) {
    piVar5 = piVar2;
    do {
      if (*piVar5 != 0) {
        iVar4 = iVar4 + -1;
        *piVar5 = 0;
        *(int *)(param_2 + 0xc) = iVar4;
      }
      piVar5 = piVar5 + 4;
    } while (iVar4 != 0);
  }
  if (piVar2 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

