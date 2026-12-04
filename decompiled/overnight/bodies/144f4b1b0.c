/* 144f4b1b0 | Ghidra decompilation */

void FUN_144f4b1b0(undefined8 *param_1)

{
  undefined2 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined2 uVar4;
  
  uVar4 = *(undefined2 *)((longlong)param_1 + 10);
  uVar1 = *(undefined2 *)(param_1 + 1);
  uVar2 = *param_1;
  while( true ) {
    FUN_144f4b210(uVar2,uVar1,uVar4);
    cVar3 = FUN_144f4b390(uVar2,uVar1);
    if (cVar3 != '\0') break;
    uVar4 = 0xffff;
  }
  return;
}

