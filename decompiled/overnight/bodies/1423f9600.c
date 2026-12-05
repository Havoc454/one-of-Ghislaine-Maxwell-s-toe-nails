/* 1423f9600 | Ghidra decompilation */

void thunk_FUN_1424048c0(void)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (puRam000000014aab7e28 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e28)(puRam000000014aab7e28,1);
  }
  puRam000000014aab7e28 = (undefined8 *)0x0;
  if (puRam000000014aab7e30 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e30)(puRam000000014aab7e30,1);
  }
  puRam000000014aab7e30 = (undefined8 *)0x0;
  if (puRam000000014aab7e38 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e38)(puRam000000014aab7e38,1);
  }
  puRam000000014aab7e38 = (undefined8 *)0x0;
  if (puRam000000014aab7e40 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e40)(puRam000000014aab7e40,1);
  }
  puRam000000014aab7e40 = (undefined8 *)0x0;
  if (puRam000000014aab7e48 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e48)(puRam000000014aab7e48,1);
  }
  puRam000000014aab7e48 = (undefined8 *)0x0;
  if (puRam000000014aab7e50 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e50)(puRam000000014aab7e50,1);
  }
  puRam000000014aab7e50 = (undefined8 *)0x0;
  if (puRam000000014aab7e58 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e58)(puRam000000014aab7e58,1);
  }
  puRam000000014aab7e58 = (undefined8 *)0x0;
  if (puRam000000014aab7e60 != (undefined8 *)0x0) {
    (**(code **)*puRam000000014aab7e60)(puRam000000014aab7e60,1);
  }
  puRam000000014aab7e60 = (undefined8 *)0x0;
  uVar2 = uRam000000014aa57810 >> 0x20;
  if (uVar2 != 0) {
    lVar3 = 0x14aa57820;
    lVar5 = 0x14aa57848;
    do {
      uVar1 = *(uint *)(lVar3 + 0x14);
      if ((ulonglong)uVar1 != 0) {
        lVar4 = 0;
        do {
          *(undefined4 *)(lVar5 + -4 + lVar4) = 0;
          if (*(longlong *)(lVar5 + lVar4) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar5 + -8 + lVar4) = 0;
          *(undefined8 *)(lVar5 + lVar4) = 0;
          lVar4 = lVar4 + 0xc0;
        } while ((ulonglong)uVar1 * 0xc0 != lVar4);
      }
      *(undefined8 *)(lVar3 + 0x10) = 0x40;
      lVar3 = lVar3 + 0x3030;
      lVar5 = lVar5 + 0x3030;
    } while (lVar3 != uVar2 * 0x3030 + 0x14aa57820);
  }
  uRam000000014aa57810 = 0x20;
  uRam000000014aa577fc = 0;
  if (lRam000000014aa57800 != 0) {
    FreeGameMemory();
  }
  uRam000000014aa577f8 = 0;
  lRam000000014aa57800 = 0;
  JumpTo_14259f1a0_142404cd0(0x14aa57530);
  JumpTo_14259f1a0_142404cd0(0x14aa57360);
  FUN_1423c4ec0(0x14aa57100);
  uRam000000014aa570ec = 0;
  if (lRam000000014aa570f0 != 0) {
    FreeGameMemory();
  }
  uRam000000014aa570e8 = 0;
  lRam000000014aa570f0 = 0;
  JumpTo_14259f1a0_142404cd0(0x14aa56f10);
  JumpTo_14259f1a0_142404cd0(0x14aa56d40);
  lVar3 = 0x1960;
  do {
    lVar5 = *(longlong *)(lVar3 + 0x14aa553a8);
    if ((ulonglong)*(uint *)(lVar3 + 0x14aa553a4) != 0) {
      lVar4 = (ulonglong)*(uint *)(lVar3 + 0x14aa553a4) * 0x40 + lVar5;
      do {
        FUN_140a74ce0(lVar5);
        *(undefined4 *)(lVar5 + 0xc) = 0;
        if (*(longlong *)(lVar5 + 0x10) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar5 + 8) = 0;
        *(undefined8 *)(lVar5 + 0x10) = 0;
        lVar5 = lVar5 + 0x40;
      } while (lVar5 != lVar4);
      lVar5 = *(longlong *)(lVar3 + 0x14aa553a8);
    }
    *(undefined4 *)(lVar3 + 0x14aa553a4) = 0;
    if (lVar5 != 0) {
      FreeGameMemory(lVar5);
    }
    lVar5 = lVar3 + -0x30;
    *(undefined4 *)(lVar3 + 0x14aa553a0) = 0;
    *(undefined8 *)(lVar3 + 0x14aa553a8) = 0;
    lVar3 = lVar5;
  } while (lVar5 != 0x12a0);
  puRam000000014aa56620 = &UNK_1461dd960;
  uRam000000014aa5663c = 0;
  if (lRam000000014aa56640 != 0) {
    FreeGameMemory();
  }
  uRam000000014aa56638 = 0;
  lRam000000014aa56640 = 0;
  FUN_141c3d2a0(0x14aa56628);
  uRam000000014aa565c0 = 0xb;
  puRam000000014aa56540 = &UNK_1461dd960;
  uRam000000014aa5655c = 0;
  if (lRam000000014aa56560 != 0) {
    FreeGameMemory();
  }
  uRam000000014aa56558 = 0;
  lRam000000014aa56560 = 0;
  FUN_141c3d2a0(0x14aa56548);
  puRam000000014aa56410 = &UNK_1461dda40;
  uRam000000014aa56454 = 0;
  if (lRam000000014aa56458 != 0) {
    FreeGameMemory();
  }
  uRam000000014aa56450 = 0;
  lRam000000014aa56458 = 0;
  puRam000000014aa56410 = &UNK_1461dd960;
  uRam000000014aa5642c = 0;
  if (lRam000000014aa56430 != 0) {
    FreeGameMemory();
  }
  uRam000000014aa56428 = 0;
  lRam000000014aa56430 = 0;
  FUN_141c3d2a0(0x14aa56418);
  uRam000000014aa55ffc = 0x100;
  uRam000000014aa55be8 = 0x100;
  uRam000000014aa557d4 = 0x100;
  uRam000000014aa553c0 = 0x100;
  return;
}

