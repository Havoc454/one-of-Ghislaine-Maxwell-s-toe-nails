/* 1427fa0b0 | Ghidra decompilation */

void FUN_1427fa0b0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (lRam0000000147c36298 != 0) {
    do {
      do {
        lVar2 = lRam0000000147c36288;
      } while (lRam0000000147c36288 == 0);
      lVar3 = 0x147c36288;
      LOCK();
      lVar1 = *(longlong *)(lRam0000000147c36288 + 0x20);
      if (lVar1 == 0x147c36288) {
        *(longlong *)(lRam0000000147c36288 + 0x20) = 0;
      }
      else {
        lVar3 = lVar1;
      }
      UNLOCK();
      if (lVar3 == 0x147c36288) {
        for (puVar4 = puRam0000000147c362a0; puVar4 != (undefined8 *)0x0;
            puVar4 = (undefined8 *)*puVar4) {
          lVar1 = puVar4[1];
          if ((lVar2 == lVar1) && (lVar1 != puVar4[3])) {
            puVar4[1] = *(undefined8 *)(lVar1 + 0x10);
            *(byte *)(puVar4 + 5) = *(byte *)(puVar4 + 5) & 0xfe;
          }
        }
        if (lRam0000000147c36288 == lVar2) {
          lRam0000000147c36288 = *(longlong *)(lRam0000000147c36288 + 0x10);
          *(undefined8 *)(lVar2 + 0x10) = 0;
          if (lRam0000000147c36288 == 0) {
            lRam0000000147c36290 = 0;
          }
          else {
            *(undefined8 *)(lRam0000000147c36288 + 0x18) = 0;
          }
        }
        else if (lRam0000000147c36290 == lVar2) {
          lRam0000000147c36290 = *(longlong *)(lRam0000000147c36290 + 0x18);
          *(undefined8 *)(lVar2 + 0x18) = 0;
          if (lRam0000000147c36290 != 0) {
            *(undefined8 *)(lRam0000000147c36290 + 0x10) = 0;
          }
        }
        else {
          lVar1 = *(longlong *)(lVar2 + 0x10);
          *(longlong *)(*(longlong *)(lVar2 + 0x18) + 0x10) = lVar1;
          *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
          *(undefined1 (*) [16])(lVar2 + 0x10) = ZEXT816(0);
        }
        lRam0000000147c36298 = lRam0000000147c36298 + -1;
      }
    } while (lRam0000000147c36298 != 0);
  }
  return;
}

