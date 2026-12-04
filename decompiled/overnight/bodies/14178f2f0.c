/* 14178f2f0 | Ghidra decompilation */

void thunk_FUN_14178f300(longlong param_1,undefined4 *param_2)

{
  if ((*(longlong *)(param_1 + 0x10) != 0) && (*(longlong *)(param_1 + 0x250) != 0)) {
    FUN_14178f360(*(longlong *)(param_1 + 0x250),*param_2,*(undefined8 *)(param_2 + 2),
                  *(longlong *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x298),param_2[6],
                  *(undefined4 *)(param_1 + 0x55c));
  }
  return;
}

