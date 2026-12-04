/* 14390c8f0 | Ghidra decompilation */

undefined4 FUN_14390c8f0(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uStack_40;
  
  uVar6 = uRam00000001498fa128;
  do {
    do {
      while (uVar2 = uVar6, (uVar2 & 0x1ff0000) == 0) {
        LOCK();
        bVar7 = uVar2 == uRam00000001498fa128;
        if (bVar7) {
          uRam00000001498fa128 = uVar2 + 1;
        }
        else {
          uVar2 = uRam00000001498fa128;
        }
        UNLOCK();
        uVar6 = uVar2;
        if (bVar7) {
          cVar1 = FUN_14542a280();
          if (cVar1 != '\0') {
            lVar5 = FUN_1455c7840();
            param_2 = FUN_144f87b60(*(undefined8 *)(lVar5 + 0x28),*(undefined4 *)(lVar5 + 0x30),
                                    param_1 + -0x1c503a43,param_2);
          }
          FUN_140323580(0x1498fa128);
          return param_2;
        }
      }
      LOCK();
      bVar7 = uVar2 == uRam00000001498fa128;
      if (bVar7) {
        uVar6 = uVar2;
        uRam00000001498fa128 = uVar2 + 0x100;
      }
      else {
        uVar6 = uRam00000001498fa128;
      }
      UNLOCK();
    } while (!bVar7);
    uVar6 = (uint)(uRam00000001498fa130 >> 7) & 0xffffff;
    uVar4 = uRam00000001498fa130;
    if ((uRam00000001498fa130 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar4 < 0x100000000) {
          uVar4 = uRam00000001498fa130;
        }
        else {
          LOCK();
          if (uVar4 == uRam00000001498fa130) {
            uVar3 = uVar4;
            uRam00000001498fa130 = uVar4 - 0x100000000;
          }
          else {
            uVar3 = uRam00000001498fa130;
          }
          UNLOCK();
          bVar7 = uVar4 == uVar3;
          uVar4 = uVar3;
          if (bVar7) goto code_r0x0001409d3f71;
        }
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    uVar4 = uRam00000001498fa130;
    do {
      uStack_40 = uVar4;
      while ((longlong)uStack_40 < 0x100000000) {
        cVar1 = FUN_140006180(0x1498fa130,1,&uStack_40);
        if (cVar1 != '\0') goto code_r0x0001409d3f71;
      }
      LOCK();
      if (uStack_40 == uRam00000001498fa130) {
        uVar4 = uStack_40;
        uRam00000001498fa130 = uStack_40 - 0x100000000;
      }
      else {
        uVar4 = uRam00000001498fa130;
      }
      UNLOCK();
    } while (uStack_40 != uVar4);
code_r0x0001409d3f71:
    uVar6 = uVar2;
  } while( true );
}

