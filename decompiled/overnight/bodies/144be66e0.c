/* 144be66e0 | Ghidra decompilation */

void FUN_144be66e0(undefined8 *param_1,longlong param_2)

{
  if ((param_2 == 0) || (*(longlong *)param_1[2] == param_2)) {
    return;
  }
  if (*(char *)(param_1 + 1) == '\x01') {
    FUN_141642390(*(undefined8 *)*param_1,6,0,param_2,0,0,0);
    return;
  }
  FUN_141642390(*(undefined8 *)*param_1,5,0,param_2,0,0,0);
  return;
}

