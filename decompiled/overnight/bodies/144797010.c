/* 144797010 | Ghidra decompilation */

void FUN_144797010(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar5 = *param_1;
  if ((*(uint *)(param_1 + 1) < *(uint *)(lVar5 + 0x14)) &&
     (plVar1 = *(longlong **)(*(longlong *)(lVar5 + 0x18) + (ulonglong)*(uint *)(param_1 + 1) * 8),
     (*(byte *)(plVar1 + 1) & 2) != 0)) {
    uVar6 = *(ulonglong *)(lVar5 + 8) & 0xfffffffffffffff0;
    cVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,uVar6);
    if (cVar2 != '\0') {
      FUN_140d1e6b0(plVar1,uVar6);
      FUN_143810af0((short)plVar1[2],uVar6);
      if ((*(byte *)(plVar1 + 1) & 1) != 0) {
        lVar5 = FUN_144e25990(*(undefined4 *)(uVar6 + 0x9c));
        uVar3 = FUN_144fb1a90(*(undefined8 *)(lVar5 + 0x18),(short)plVar1[2]);
        uVar6 = (ulonglong)uVar3;
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x18) + 0x170);
        if (lVar5 == 0) {
          return;
        }
        lVar4 = *(longlong *)(lVar5 + 0x4a0);
        if (lVar4 == 0) {
          lVar4 = *(longlong *)(lVar5 + 0x1c8);
          lVar5 = *(longlong *)(lVar5 + 0x1d8);
          if ((int)*(short *)(lVar5 + 6 + (ulonglong)*(ushort *)(lVar4 + uVar6 * 6) * 10) != uVar3)
          {
            return;
          }
        }
        else {
          if ((int)*(short *)(*(longlong *)(lVar4 + 0x1d8) + 6 +
                             (ulonglong)*(ushort *)(*(longlong *)(lVar4 + 0x1c8) + uVar6 * 6) * 10)
              != uVar3) {
            return;
          }
          lVar4 = *(longlong *)(lVar5 + 0x1c8);
          lVar5 = *(longlong *)(lVar5 + 0x1d8);
        }
        *(undefined1 *)(lVar5 + 8 + (ulonglong)*(ushort *)(lVar4 + uVar6 * 6) * 10) = 1;
        return;
      }
    }
  }
  return;
}

