/* 145727870 | Ghidra decompilation */

void FUN_145727870(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  
  puVar5 = *(undefined4 **)(param_2 + 0x20);
  if (*(uint *)(param_2 + 0x1c) != 0) {
    puVar1 = puVar5 + (ulonglong)*(uint *)(param_2 + 0x1c) * 6;
    do {
      lVar4 = FUN_1441f8c90(*puVar5);
      if ((lVar4 != 0) && (uVar2 = puVar5[3], (ulonglong)uVar2 != 0)) {
        lVar3 = *(longlong *)(puVar5 + 4);
        lVar6 = 0;
        do {
          FUN_1417f6e80(*(undefined4 *)(lVar4 + 0x78),*(undefined8 *)(lVar4 + 0x80),
                        *(undefined4 *)(lVar3 + 8 + lVar6));
          lVar6 = lVar6 + 0xa0;
        } while ((ulonglong)uVar2 * 0xa0 != lVar6);
      }
      puVar5 = puVar5 + 6;
    } while (puVar5 != puVar1);
  }
  return;
}

