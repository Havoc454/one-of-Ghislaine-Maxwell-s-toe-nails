/* 144224f10 | Ghidra decompilation */

void FUN_144224f10(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  puVar4 = *(undefined4 **)(param_2 + 0x20);
  if (*(uint *)(param_2 + 0x1c) != 0) {
    puVar1 = puVar4 + (ulonglong)*(uint *)(param_2 + 0x1c) * 6;
    do {
      lVar2 = FUN_1441f8c90(*puVar4);
      if ((lVar2 != 0) && ((ulonglong)(uint)puVar4[3] != 0)) {
        lVar3 = *(longlong *)(puVar4 + 4);
        lVar5 = (ulonglong)(uint)puVar4[3] * 0xa0;
        do {
          FUN_1418f8bd0(lVar2,lVar3);
          lVar3 = lVar3 + 0xa0;
          lVar5 = lVar5 + -0xa0;
        } while (lVar5 != 0);
      }
      puVar4 = puVar4 + 6;
    } while (puVar4 != puVar1);
  }
  return;
}

