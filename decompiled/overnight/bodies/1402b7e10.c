/* 1402b7e10 | Ghidra decompilation */

void FUN_1402b7e10(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = uRam000000014957f1c4;
  uVar2 = (uint)DAT_1493f35e0;
  for (; param_2 < uVar1; param_2 = param_2 + uVar2 * 8) {
    FUN_142bf7ab0(*(undefined8 *)((ulonglong)param_2 * 0x10 + 0x14957f1c8),
                  *(undefined1 *)((ulonglong)param_2 * 0x10 + 0x14957f1d0),1);
  }
  return;
}

