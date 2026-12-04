/* 143b62880 | Ghidra decompilation */

void FUN_143b62880(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x28);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  ReleaseGameString((GameString16 *)(param_2 + 0x18));
  if ((-1 < *(char *)(param_2 + 0x17)) && (*(longlong *)*(undefined1 (*) [16])(param_2 + 8) != 0)) {
    FreeGameMemory();
  }
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  return;
}

