/* 1442bd2d0 | Ghidra decompilation */

void FUN_1442bd2d0(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 unaff_RBX;
  longlong lVar1;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 *puVar2;
  
  FUN_141a41920(param_2 + 0x1d2);
  FUN_141a41500(param_2 + 0x1ce);
  FUN_14580ed80(param_2 + 0x1ca);
  FUN_14580ed80(param_2 + 0x1c6);
  FUN_141a41750(param_2 + 0x1be);
  FUN_141a41810(param_2 + 0x1ba);
  FUN_14580ec60(param_2 + 0x1b6);
  FUN_14580f3d0(param_2 + 0x8e);
  FUN_141a41620(param_2 + 0x8a);
  FUN_14580eba0(param_2 + 0x86);
  FUN_141a41620(param_2 + 0x82);
  FUN_141a416e0(param_2 + 0x7e);
  FUN_141a415c0(param_2 + 0x7a);
  FUN_14580ef50(param_2 + 0x76);
  FUN_1457b17d0(param_2 + 0x72);
  FUN_14580eba0(param_2 + 0x6e);
  FUN_141a41620(param_2 + 0x6a);
  FUN_141a415c0(param_2 + 0x66);
  *(undefined **)(param_2 + 0x5e) = &UNK_1465d80f0;
  FUN_141a41ae0(param_2 + 0x62);
  FUN_141a416e0(param_2 + 0x5a);
  FUN_141a415c0(param_2 + 0x56);
  FUN_14580f260(param_2 + 0x52);
  *(undefined **)(param_2 + 0x48) = &UNK_1465d8178;
  FUN_141a41390(param_2 + 0x4e);
  FUN_14580eba0(param_2 + 0x44);
  FUN_14580ec60(param_2 + 0x40);
  FUN_14580eba0(param_2 + 0x3c);
  FUN_141a41620(param_2 + 0x38);
  FUN_141a415c0(param_2 + 0x34);
  FUN_141a415c0(param_2 + 0x30);
  FUN_141a41500(param_2 + 0x2c);
  FUN_14580ed80(param_2 + 0x28);
  FUN_14580eba0(param_2 + 0x24);
  FUN_14580ec60(param_2 + 0x20);
  FUN_141a41620(param_2 + 0x1c);
  FUN_141a416e0(param_2 + 0x18);
  FUN_141a415c0(param_2 + 0x14);
  *(undefined **)(param_2 + 0xc) = &UNK_1465d80f0;
  FUN_141a41ae0(param_2 + 0x10);
  FUN_141a415c0(param_2 + 8);
  FUN_14580f360(param_2 + 4);
  puVar2 = *(undefined8 **)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar1 = (ulonglong)(uint)param_2[1] * 0xe0;
    do {
      (**(code **)*puVar2)(puVar2,0,param_3,param_4,unaff_RBX,unaff_RDI,unaff_RSI);
      puVar2 = puVar2 + 0x1c;
      lVar1 = lVar1 + -0xe0;
    } while (lVar1 != 0);
    puVar2 = *(undefined8 **)(param_2 + 2);
  }
  param_2[1] = 0;
  if (puVar2 != (undefined8 *)0x0) {
    FreeGameMemory(puVar2);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

