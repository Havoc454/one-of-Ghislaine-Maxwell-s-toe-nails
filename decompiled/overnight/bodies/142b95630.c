/* 142b95630 | Ghidra decompilation */

void thunk_FUN_142baeab0(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  if ((ulonglong)uRam0000000149251228 != 0) {
    lVar2 = (ulonglong)uRam0000000149251228 * 400 + lRam0000000149251230;
    lVar4 = lRam0000000149251230;
    do {
      lVar6 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar4 + lVar6))) {
          *(undefined1 *)(lVar4 + lVar6) = 0x80;
          puVar1 = (undefined4 *)(lVar4 + 0x18 + lVar6 * 0x18);
          lVar5 = *(longlong *)(puVar1 + 2);
          if ((ulonglong)(uint)puVar1[1] != 0) {
            lVar5 = lVar5 + 0x20;
            lVar3 = (ulonglong)(uint)puVar1[1] * 0x28;
            do {
              FUN_144fefc30(lVar5);
              lVar5 = lVar5 + 0x28;
              lVar3 = lVar3 + -0x28;
            } while (lVar3 != 0);
            lVar5 = *(longlong *)(puVar1 + 2);
          }
          puVar1[1] = 0;
          if (lVar5 != 0) {
            FreeGameMemory(lVar5);
          }
          *puVar1 = 0;
          *(undefined8 *)(puVar1 + 2) = 0;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x10);
      lVar4 = lVar4 + 400;
    } while (lVar4 != lVar2);
  }
  uRam000000014925122c = 0;
  if (lRam0000000149251230 != 0) {
    FreeGameMemory(lRam0000000149251230);
  }
  uRam0000000149251228 = 0;
  lRam0000000149251230 = 0;
  FUN_1423c5410(0x149251178);
  puRam00000001492510c8 = &UNK_14633cf00;
  JumpTo_142221130_142221110(0x149251148);
  ReleaseGameString((GameString16 *)0x149251138);
  FUN_1421b9400(0x149251100);
  puRam00000001492510c8 = &UNK_14658fe50;
  if ((-1 < auRam00000001492510e0[0xf]) && (auRam00000001492510e0._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam00000001492510e0 = ZEXT816(0);
  return;
}

