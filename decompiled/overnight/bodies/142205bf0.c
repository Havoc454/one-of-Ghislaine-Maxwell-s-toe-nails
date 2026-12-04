/* 142205bf0 | Ghidra decompilation */

void FUN_142205bf0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (lRam00000001478aee98 != 0) {
    do {
      do {
        lVar2 = lRam00000001478aee88;
      } while (lRam00000001478aee88 == 0);
      lVar3 = 0x1478aee88;
      LOCK();
      lVar1 = *(longlong *)(lRam00000001478aee88 + 0x20);
      if (lVar1 == 0x1478aee88) {
        *(longlong *)(lRam00000001478aee88 + 0x20) = 0;
      }
      else {
        lVar3 = lVar1;
      }
      UNLOCK();
      if (lVar3 == 0x1478aee88) {
        for (puVar4 = puRam00000001478aeea0; puVar4 != (undefined8 *)0x0;
            puVar4 = (undefined8 *)*puVar4) {
          lVar1 = puVar4[1];
          if ((lVar1 == lVar2) && (lVar1 != puVar4[3])) {
            puVar4[1] = *(undefined8 *)(lVar1 + 0x10);
            *(byte *)(puVar4 + 5) = *(byte *)(puVar4 + 5) & 0xfe;
          }
        }
        if (lRam00000001478aee88 == lVar2) {
          lRam00000001478aee88 = *(longlong *)(lRam00000001478aee88 + 0x10);
          *(undefined8 *)(lVar2 + 0x10) = 0;
          if (lRam00000001478aee88 == 0) {
            lRam00000001478aee90 = 0;
          }
          else {
            *(undefined8 *)(lRam00000001478aee88 + 0x18) = 0;
          }
        }
        else if (lRam00000001478aee90 == lVar2) {
          lRam00000001478aee90 = *(longlong *)(lRam00000001478aee90 + 0x18);
          *(undefined8 *)(lVar2 + 0x18) = 0;
          if (lRam00000001478aee90 != 0) {
            *(undefined8 *)(lRam00000001478aee90 + 0x10) = 0;
          }
        }
        else {
          lVar1 = *(longlong *)(lVar2 + 0x10);
          *(longlong *)(*(longlong *)(lVar2 + 0x18) + 0x10) = lVar1;
          *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
          *(undefined1 (*) [16])(lVar2 + 0x10) = ZEXT816(0);
        }
        lRam00000001478aee98 = lRam00000001478aee98 + -1;
      }
    } while (lRam00000001478aee98 != 0);
  }
  return;
}

