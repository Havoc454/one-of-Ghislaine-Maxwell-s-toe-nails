/* 1455c8910 | Ghidra decompilation */

void FUN_1455c8910(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = *(uint *)(param_2 + 0x70);
  if ((uint)(*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x74)) < uVar5) {
    do {
      uVar3 = *(uint *)(param_2 + 0x78);
      do {
        while (uVar2 = *(uint *)(*(longlong *)(param_2 + 0x80) + (ulonglong)(uVar3 & uVar5 - 1) * 4)
              , bVar6 = uVar3 <= uVar2, uVar2 == uVar3) {
          uVar2 = uVar3 + 1;
          LOCK();
          uVar1 = *(uint *)(param_2 + 0x78);
          bVar6 = uVar3 == uVar1;
          if (bVar6) {
            *(uint *)(param_2 + 0x78) = uVar2;
          }
          else {
            uVar3 = uVar1;
          }
          UNLOCK();
          if (bVar6) {
            uVar4 = (ulonglong)(uVar3 & uVar5 - 1);
            *(int *)(*(longlong *)(param_2 + 0x88) + uVar4 * 4) =
                 (int)((ulonglong)
                       (param_1 - (*(longlong *)(param_2 + 0x68) + *(longlong *)(param_2 + 0x58))) /
                      *(ulonglong *)(param_2 + 0x50));
            LOCK();
            *(uint *)(*(longlong *)(param_2 + 0x80) + uVar4 * 4) = uVar2;
            UNLOCK();
            return;
          }
        }
        uVar3 = *(uint *)(param_2 + 0x78);
      } while (bVar6);
      uVar5 = *(uint *)(param_2 + 0x70);
    } while (uVar3 - *(int *)(param_2 + 0x74) < uVar5);
  }
  return;
}

