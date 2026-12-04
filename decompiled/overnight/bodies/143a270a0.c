/* 143a270a0 | Ghidra decompilation */

void FUN_143a270a0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 unaff_RBX;
  longlong lVar1;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 *puVar2;
  
  FUN_141a41920(param_2 + 0x7a0);
  FUN_141a41500(param_2 + 0x790);
  FUN_14580ed80(param_2 + 0x780);
  FUN_14580ed80(param_2 + 0x770);
  FUN_141a41750(param_2 + 0x750);
  FUN_141a41810(param_2 + 0x740);
  FUN_14580ec60(param_2 + 0x730);
  FUN_14580f3d0(param_2 + 0x290);
  FUN_141a41620(param_2 + 0x280);
  FUN_14580eba0(param_2 + 0x270);
  FUN_141a41620(param_2 + 0x260);
  FUN_141a416e0(param_2 + 0x250);
  FUN_141a415c0(param_2 + 0x240);
  FUN_14580ef50(param_2 + 0x230);
  FUN_1457b17d0(param_2 + 0x220);
  FUN_14580eba0(param_2 + 0x210);
  FUN_141a41620(param_2 + 0x200);
  FUN_141a415c0(param_2 + 0x1f0);
  *(undefined **)(param_2 + 0x1d0) = &UNK_1465d80f0;
  FUN_141a41ae0(param_2 + 0x1e0);
  FUN_141a416e0(param_2 + 0x1c0);
  FUN_141a415c0(param_2 + 0x1b0);
  FUN_14580f260(param_2 + 0x1a0);
  *(undefined **)(param_2 + 0x178) = &UNK_1465d8178;
  FUN_141a41390(param_2 + 400);
  FUN_14580eba0(param_2 + 0x168);
  FUN_14580ec60(param_2 + 0x158);
  FUN_14580eba0(param_2 + 0x148);
  FUN_141a41620(param_2 + 0x138);
  FUN_141a415c0(param_2 + 0x128);
  FUN_141a415c0(param_2 + 0x118);
  FUN_141a41500(param_2 + 0x108);
  FUN_14580ed80(param_2 + 0xf8);
  FUN_14580eba0(param_2 + 0xe8);
  FUN_14580ec60(param_2 + 0xd8);
  FUN_141a41620(param_2 + 200);
  FUN_141a416e0(param_2 + 0xb8);
  FUN_141a415c0(param_2 + 0xa8);
  *(undefined **)(param_2 + 0x88) = &UNK_1465d80f0;
  FUN_141a41ae0(param_2 + 0x98);
  FUN_141a415c0(param_2 + 0x78);
  FUN_14580f360(param_2 + 0x68);
  puVar2 = *(undefined8 **)(param_2 + 0x60);
  if ((ulonglong)*(uint *)(param_2 + 0x5c) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x5c) * 0xe0;
    do {
      (**(code **)*puVar2)(puVar2,0,param_3,param_4,unaff_RBX,unaff_RDI,unaff_RSI);
      puVar2 = puVar2 + 0x1c;
      lVar1 = lVar1 + -0xe0;
    } while (lVar1 != 0);
    puVar2 = *(undefined8 **)(param_2 + 0x60);
  }
  *(undefined4 *)(param_2 + 0x5c) = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  return;
}

