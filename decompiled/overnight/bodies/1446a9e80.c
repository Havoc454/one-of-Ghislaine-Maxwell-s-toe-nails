/* 1446a9e80 | Ghidra decompilation */

void FUN_1446a9e80(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_144e71130(uRam0000000149e41630);
  if (cRam0000000149e4163c == '\x01') {
    FUN_144e71130(uRam0000000149e41630);
    uRam0000000149e41636 = 0;
    uRam0000000149e41638 = 0;
    if (lRam0000000149e41618 != 0) {
      Import_memset_145f40580(lRam0000000149e41618,0,(ulonglong)uRam0000000149e41634 << 6);
      if (uRam0000000149e41634 != 0) {
        lVar2 = 0x2a;
        uVar3 = 0;
        do {
          lVar1 = lRam0000000149e41618;
          uVar3 = uVar3 + 1;
          *(undefined8 *)(lRam0000000149e41618 + -10 + lVar2) = 0xffffffff00000000;
          *(undefined1 *)(lVar1 + lVar2) = 0;
          *(undefined2 *)(lVar1 + -2 + lVar2) = 0xffff;
          lVar2 = lVar2 + 0x40;
        } while (uVar3 < uRam0000000149e41634);
      }
      if (lRam0000000149e41618 != 0) {
        FUN_144ec6720();
        if (lRam0000000149e41618 != 0) {
          FreeGameMemory();
        }
        lRam0000000149e41618 = 0;
        FUN_144ec6670();
        cRam0000000149e4163c = '\0';
      }
    }
  }
  return;
}

