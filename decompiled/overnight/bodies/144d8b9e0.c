/* 144d8b9e0 | Ghidra decompilation */

void FUN_144d8b9e0(longlong param_1,longlong param_2,ushort *param_3,longlong *param_4,uint param_5)

{
  *(undefined1 *)(*param_4 + (ulonglong)param_5) =
       *(undefined1 *)
        (*(longlong *)(param_1 + 0x188) + 0x80 +
        (ulonglong)((uint)*param_3 * **(int **)(param_2 + 0x58) + 4 >> 3 & 0x3ff));
  return;
}

