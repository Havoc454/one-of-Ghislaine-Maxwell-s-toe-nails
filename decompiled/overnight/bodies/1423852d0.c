/* 1423852d0 | Ghidra decompilation */

void FUN_1423852d0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uStack_20;
  
  *param_2 = &UNK_1461ccba0;
  param_2[1] = &UNK_1461ccbe0;
  param_2[0xc] = &UNK_1461ccc10;
  if (*(ushort *)(param_2 + 0xf) != 0) {
    *(int *)((longlong)param_2 + 0x6c) =
         *(int *)((longlong)param_2 + 0x6c) + (-(uint)*(ushort *)(param_2 + 0xf) | 0xffff0000);
    *(undefined2 *)(param_2 + 0xf) = 0;
  }
  FUN_1422fa620(param_2 + 0xd);
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  lVar1 = param_2[0xe];
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0xe] = 0;
  FUN_142382ed0(param_2);
  return;
}

