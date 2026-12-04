/* 14205c0c0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001401bd20a) */
/* WARNING: Removing unreachable block (ram,0x0001401bd216) */
/* WARNING: Removing unreachable block (ram,0x0001401bd231) */
/* WARNING: Removing unreachable block (ram,0x0001401bd269) */
/* WARNING: Removing unreachable block (ram,0x0001401bd26c) */

void FUN_14205c0c0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [16])(param_2[1] + 8) = ZEXT816(0);
  return;
}

