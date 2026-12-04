/* 143303470 | Ghidra decompilation */

void FUN_143303470(undefined8 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_145851940();
  if (*(short *)((longlong)param_2 + 0x292) != 0) {
    FUN_145851c40(*(undefined8 *)(param_2 + 0xa2));
  }
  if ((*(short *)((longlong)param_2 + 0x282) != 0) && (*(longlong *)(param_2 + 0x9e) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x272) != 0) && (*(longlong *)(param_2 + 0x9a) != 0)) {
    FreeGameMemory();
  }
  FUN_1458515b0(param_2 + 0x90);
  if ((*(short *)((longlong)param_2 + 0x23a) != 0) && (*(longlong *)(param_2 + 0x8c) != 0)) {
    FreeGameMemory();
  }
  FUN_141b32f30(param_2 + 0x88);
  FUN_145851650(param_2 + 0x84);
  if (*(short *)((longlong)param_2 + 0x20a) != 0) {
    FUN_141b6a960(*(undefined8 *)(param_2 + 0x80));
  }
  FUN_1458514f0(param_2 + 0x78);
  if ((*(short *)((longlong)param_2 + 0x1da) != 0) && (*(longlong *)(param_2 + 0x74) != 0)) {
    FreeGameMemory();
  }
  FUN_1458514f0(param_2 + 0x6c);
  FUN_145851600(param_2 + 0x60);
  FUN_145851550(param_2 + 0x5c);
  FUN_1458516f0(param_2 + 0xc);
  FUN_145851580(param_2 + 8);
  FUN_145851520(param_2 + 4);
  piVar1 = *(int **)(param_2 + 2);
  iVar2 = param_2[1];
  if (iVar2 != 0) {
    piVar3 = piVar1;
    do {
      if (*piVar3 != 0) {
        iVar2 = iVar2 + -1;
        *piVar3 = 0;
        param_2[1] = iVar2;
      }
      piVar3 = piVar3 + 4;
    } while (iVar2 != 0);
  }
  if (piVar1 != (int *)0x0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

