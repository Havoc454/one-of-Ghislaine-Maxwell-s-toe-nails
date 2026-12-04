/* 1440902c0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001401bd20a) */
/* WARNING: Removing unreachable block (ram,0x0001401bd216) */
/* WARNING: Removing unreachable block (ram,0x0001401bd231) */
/* WARNING: Removing unreachable block (ram,0x0001401bd269) */
/* WARNING: Removing unreachable block (ram,0x0001401bd26c) */

void FUN_1440902c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[2] = 1;
  param_2[1] = 0;
  *param_2 = &UNK_1465a3820;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return;
}

