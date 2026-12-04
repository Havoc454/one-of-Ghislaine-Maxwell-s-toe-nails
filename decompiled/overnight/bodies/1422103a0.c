/* 1422103a0 | Ghidra decompilation */

void FUN_1422103a0(void)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (pcRam0000000149ab3678 != (code *)0x0) {
    (*pcRam0000000149ab3678)(0x149ab3620);
  }
  if ((ulonglong)uRam0000000149ab35dc != 0) {
    lVar5 = (ulonglong)uRam0000000149ab35dc * 0xa0;
    puVar4 = puRam0000000149ab35e0;
    do {
      (**(code **)*puVar4)(puVar4);
      puVar4 = puVar4 + 0x14;
      lVar5 = lVar5 + -0xa0;
    } while (lVar5 != 0);
  }
  uRam0000000149ab35dc = 0;
  if (puRam0000000149ab35e0 != (undefined8 *)0x0) {
    FreeGameMemory(puRam0000000149ab35e0);
  }
  lVar5 = lRam0000000149ab3588;
  uRam0000000149ab35d8 = 0;
  puRam0000000149ab35e0 = (undefined8 *)0x0;
  uVar2 = (ulonglong)uRam0000000149ab3584;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab3584 = 0;
  if ((lRam0000000149ab3588 != 0x149ab3590) && (lRam0000000149ab3588 != 0)) {
    FreeGameMemory(lRam0000000149ab3588);
  }
  uRam0000000149ab3580 = 1;
  lRam0000000149ab3588 = 0;
  if (lRam0000000149ab3568 != 0) {
    FUN_1458fb770();
  }
  lVar5 = lRam0000000149ab34d0;
  puRam0000000149ab34a8 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab34cc;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab34cc = 0;
  if ((lRam0000000149ab34d0 != 0x149ab34d8) && (lRam0000000149ab34d0 != 0)) {
    FreeGameMemory(lRam0000000149ab34d0);
  }
  uRam0000000149ab34c8 = 1;
  lRam0000000149ab34d0 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab34b0);
  lVar5 = lRam0000000149ab3430;
  puRam0000000149ab3408 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab342c;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab342c = 0;
  if ((lRam0000000149ab3430 != 0x149ab3438) && (lRam0000000149ab3430 != 0)) {
    FreeGameMemory(lRam0000000149ab3430);
  }
  uRam0000000149ab3428 = 1;
  lRam0000000149ab3430 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab3410);
  lVar5 = lRam0000000149ab3390;
  puRam0000000149ab3368 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab338c;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab338c = 0;
  if ((lRam0000000149ab3390 != 0x149ab3398) && (lRam0000000149ab3390 != 0)) {
    FreeGameMemory(lRam0000000149ab3390);
  }
  uRam0000000149ab3388 = 1;
  lRam0000000149ab3390 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab3370);
  lVar5 = lRam0000000149ab32f0;
  puRam0000000149ab32c8 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab32ec;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab32ec = 0;
  if ((lRam0000000149ab32f0 != 0x149ab32f8) && (lRam0000000149ab32f0 != 0)) {
    FreeGameMemory(lRam0000000149ab32f0);
  }
  uRam0000000149ab32e8 = 1;
  lRam0000000149ab32f0 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab32d0);
  lVar5 = lRam0000000149ab3250;
  puRam0000000149ab3228 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab324c;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab324c = 0;
  if ((lRam0000000149ab3250 != 0x149ab3258) && (lRam0000000149ab3250 != 0)) {
    FreeGameMemory(lRam0000000149ab3250);
  }
  uRam0000000149ab3248 = 1;
  lRam0000000149ab3250 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab3230);
  lVar5 = lRam0000000149ab31b0;
  puRam0000000149ab3188 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab31ac;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab31ac = 0;
  if ((lRam0000000149ab31b0 != 0x149ab31b8) && (lRam0000000149ab31b0 != 0)) {
    FreeGameMemory(lRam0000000149ab31b0);
  }
  uRam0000000149ab31a8 = 1;
  lRam0000000149ab31b0 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab3190);
  lVar5 = lRam0000000149ab3110;
  puRam0000000149ab30e8 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab310c;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab310c = 0;
  if ((lRam0000000149ab3110 != 0x149ab3118) && (lRam0000000149ab3110 != 0)) {
    FreeGameMemory(lRam0000000149ab3110);
  }
  uRam0000000149ab3108 = 1;
  lRam0000000149ab3110 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab30f0);
  lVar5 = lRam0000000149ab3070;
  puRam0000000149ab3048 = &UNK_146188990;
  uVar2 = (ulonglong)uRam0000000149ab306c;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x20 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      lVar6 = lVar6 + 0x48;
    } while (uVar2 * 0x48 != lVar6);
  }
  uRam0000000149ab306c = 0;
  if ((lRam0000000149ab3070 != 0x149ab3078) && (lRam0000000149ab3070 != 0)) {
    FreeGameMemory(lRam0000000149ab3070);
  }
  uRam0000000149ab3068 = 1;
  lRam0000000149ab3070 = 0;
  JumpTo_141a339b0_145873bb0(0x149ab3050);
  puRam0000000149ab3020 = &UNK_146188930;
  while (lVar5 = lRam0000000149ab3028, lRam0000000149ab3038 != 0) {
    do {
    } while (lVar5 == 0);
    lVar3 = 0x149ab3028;
    LOCK();
    lVar6 = *(longlong *)(lVar5 + 0x20);
    lRam0000000149ab3028 = lVar5;
    if (lVar6 == 0x149ab3028) {
      *(longlong *)(lVar5 + 0x20) = 0;
    }
    else {
      lVar3 = lVar6;
    }
    UNLOCK();
    if (lVar3 == 0x149ab3028) {
      for (puVar4 = puRam0000000149ab3040; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)*puVar4) {
        lVar6 = puVar4[1];
        if ((lVar6 == lVar5) && (lVar6 != puVar4[3])) {
          puVar4[1] = *(undefined8 *)(lVar6 + 0x10);
          *(byte *)(puVar4 + 5) = *(byte *)(puVar4 + 5) & 0xfe;
        }
      }
      if (lRam0000000149ab3028 == lVar5) {
        lRam0000000149ab3028 = *(longlong *)(lRam0000000149ab3028 + 0x10);
        *(undefined8 *)(lVar5 + 0x10) = 0;
        if (lRam0000000149ab3028 == 0) {
          lRam0000000149ab3030 = 0;
        }
        else {
          *(undefined8 *)(lRam0000000149ab3028 + 0x18) = 0;
        }
      }
      else if (lRam0000000149ab3030 == lVar5) {
        lRam0000000149ab3030 = *(longlong *)(lRam0000000149ab3030 + 0x18);
        *(undefined8 *)(lVar5 + 0x18) = 0;
        if (lRam0000000149ab3030 != 0) {
          *(undefined8 *)(lRam0000000149ab3030 + 0x10) = 0;
        }
      }
      else {
        lVar6 = *(longlong *)(lVar5 + 0x10);
        *(longlong *)(*(longlong *)(lVar5 + 0x18) + 0x10) = lVar6;
        *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar5 + 0x18);
        *(undefined8 *)(lVar5 + 0x10) = 0;
        *(undefined8 *)(lVar5 + 0x18) = 0;
      }
      lRam0000000149ab3038 = lRam0000000149ab3038 + -1;
    }
  }
  lRam0000000149ab3028 = lVar5;
  return;
}

