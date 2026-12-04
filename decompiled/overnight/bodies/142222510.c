/* 142222510 | Ghidra decompilation */

void FUN_142222510(undefined8 param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (*(short *)(param_2 + 0x10) != 0) {
    uVar4 = 0;
    puVar2 = param_2;
    do {
      lVar1 = *(longlong *)(*(longlong *)(puVar2 + 8) + 8 + uVar4 * 0x10);
      if (lVar1 != 0) {
        FUN_1457aabf0(lVar1);
        FreeGameMemory(lVar1,0x10);
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      if ((int)(uint)*(ushort *)(puVar2 + 0x10) <= (int)uVar3) {
        puVar2 = (undefined1 *)0x0;
        uVar4 = 0;
      }
    } while (((int)uVar4 != 0) || (puVar2 != (undefined1 *)0x0));
  }
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 8));
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  return;
}

