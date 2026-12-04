/* 142f0da40 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001401bd20a) */
/* WARNING: Removing unreachable block (ram,0x0001401bd216) */
/* WARNING: Removing unreachable block (ram,0x0001401bd231) */
/* WARNING: Removing unreachable block (ram,0x0001401bd269) */
/* WARNING: Removing unreachable block (ram,0x0001401bd26c) */

void FUN_142f0da40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  *param_2 = &UNK_1463abbc0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  return;
}

