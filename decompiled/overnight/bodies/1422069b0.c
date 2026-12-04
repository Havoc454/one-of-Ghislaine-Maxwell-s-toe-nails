/* 1422069b0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001440ebd12) */
/* WARNING: Removing unreachable block (ram,0x0001440ebdf9) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1422069b0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  
  puRam000000014aad5e08 = &UNK_1465a6f40;
  if (lRam000000014aad5e90 != 0) {
    FUN_1458fb770(lRam000000014aad5e90,0x14aad5e70);
  }
  plVar4 = plRam000000014aad5e68;
  if (plRam000000014aad5e68 != (longlong *)0x0) {
    LOCK();
    plRam000000014aad5e68 = (longlong *)0x0;
    UNLOCK();
    for (puVar5 = (undefined8 *)plVar4[3]; lVar3 = auRam000000014aad5e58._0_8_,
        puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)*puVar5) {
      if ((puVar5[1] == 0x14aad5e48) && (puVar5[3] != 0x14aad5e48)) {
        puVar5[1] = auRam000000014aad5e58._0_8_;
        *(byte *)(puVar5 + 5) = *(byte *)(puVar5 + 5) & 0xfe;
      }
    }
    if (*plVar4 == 0x14aad5e48) {
      *plVar4 = auRam000000014aad5e58._0_8_;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auRam000000014aad5e58._8_8_;
      auRam000000014aad5e58 = auVar1 << 0x40;
      if (*plVar4 == 0) {
        plVar4[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar4 + 0x18) = 0;
      }
    }
    else if (plVar4[1] == 0x14aad5e48) {
      plVar4[1] = auRam000000014aad5e58._8_8_;
      auRam000000014aad5e58._8_8_ = 0;
      if (plVar4[1] != 0) {
        *(undefined8 *)(plVar4[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam000000014aad5e58._8_8_ + 0x10) = auRam000000014aad5e58._0_8_;
      *(ulonglong *)(lVar3 + 0x18) = auRam000000014aad5e58._8_8_;
      auRam000000014aad5e58 = ZEXT816(0);
    }
    plVar4[2] = plVar4[2] + -1;
  }
  plVar4 = plRam000000014aad5e40;
  if (plRam000000014aad5e40 != (longlong *)0x0) {
    LOCK();
    plRam000000014aad5e40 = (longlong *)0x0;
    UNLOCK();
    for (puVar5 = (undefined8 *)plVar4[3]; lVar3 = auRam000000014aad5e30._0_8_,
        puVar5 != (undefined8 *)0x0; puVar5 = (undefined8 *)*puVar5) {
      if ((puVar5[1] == 0x14aad5e20) && (puVar5[3] != 0x14aad5e20)) {
        puVar5[1] = auRam000000014aad5e30._0_8_;
        *(byte *)(puVar5 + 5) = *(byte *)(puVar5 + 5) & 0xfe;
      }
    }
    if (*plVar4 == 0x14aad5e20) {
      *plVar4 = auRam000000014aad5e30._0_8_;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auRam000000014aad5e30._8_8_;
      auRam000000014aad5e30 = auVar2 << 0x40;
      if (*plVar4 == 0) {
        plVar4[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar4 + 0x18) = 0;
      }
    }
    else if (plVar4[1] == 0x14aad5e20) {
      plVar4[1] = auRam000000014aad5e30._8_8_;
      auRam000000014aad5e30._8_8_ = 0;
      if (plVar4[1] != 0) {
        *(undefined8 *)(plVar4[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam000000014aad5e30._8_8_ + 0x10) = auRam000000014aad5e30._0_8_;
      *(ulonglong *)(lVar3 + 0x18) = auRam000000014aad5e30._8_8_;
      auRam000000014aad5e30 = ZEXT816(0);
    }
    plVar4[2] = plVar4[2] + -1;
  }
  return;
}

