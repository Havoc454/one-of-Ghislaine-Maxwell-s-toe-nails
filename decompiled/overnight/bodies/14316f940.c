/* 14316f940 | Ghidra decompilation */

void FUN_14316f940(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  lVar3 = *(longlong *)(param_2 + 0x30);
  uVar1 = *(uint *)(param_2 + 0x2c);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      *(undefined4 *)(lVar3 + 4 + lVar4) = 0;
      if (*(longlong *)(lVar3 + 8 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + lVar4) = 0;
      *(undefined8 *)(lVar3 + 8 + lVar4) = 0;
      lVar4 = lVar4 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar4);
    lVar3 = *(longlong *)(param_2 + 0x30);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
    uVar1 = *(uint *)(param_2 + 0x2c);
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    if ((ulonglong)uVar1 != 0) {
      puVar2 = (undefined4 *)0x0;
      do {
        puVar2[1] = 0;
        if (*(longlong *)(puVar2 + 2) != 0) {
          FreeGameMemory();
        }
        *puVar2 = 0;
        *(undefined8 *)(puVar2 + 2) = 0;
        puVar2 = puVar2 + 4;
      } while ((undefined4 *)((ulonglong)uVar1 * 0x10) != puVar2);
      *(undefined4 *)(param_2 + 0x2c) = 0;
      if (*(longlong *)(param_2 + 0x30) != 0) {
        FreeGameMemory();
      }
      goto code_r0x00014316f832;
    }
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
code_r0x00014316f832:
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

