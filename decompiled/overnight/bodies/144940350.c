/* 144940350 | Ghidra decompilation */

undefined8 * FUN_144940350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)((longlong)param_2 + 7) = 0;
  *param_2 = 0;
  FUN_144940040((longlong)param_2 + 0xc);
  FUN_144940080((longlong)param_2 + 0x2c);
  FUN_1449400b0((longlong)param_2 + 0x44);
  FUN_1449400d0((longlong)param_2 + 0x54);
  FUN_1449400f0((longlong)param_2 + 100);
  return param_2;
}

