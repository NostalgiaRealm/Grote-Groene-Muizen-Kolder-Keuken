
/* ==== FUN_004d2fd0 @ 004d2fd0 ==== 
 * signature: undefined __stdcall FUN_004d2fd0(void)
 * body: 004d2fd0-004d31ca
 */

void FUN_004d2fd0(void)

{
  bool bVar1;
  undefined2 extraout_var;
  short sVar2;
  undefined2 local_1c;
  short sStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  int local_14;
  undefined4 local_10 [4];
  
  bVar1 = false;
  FUN_00436b80((byte *)&uStack_18);
  if ((CONCAT22(uStack_16,uStack_18) == 8) && (0x2a < local_14)) {
    FUN_004487f0((ushort)local_14,&local_1c,&sStack_1a,1);
    if (DAT_005107e8 == 0) {
      FUN_00436b80((byte *)&uStack_18);
      if (CONCAT22(uStack_16,uStack_18) == 8) {
        if (local_14 == 0x11) {
          FUN_00446230(FUN_004d2fa0);
          if (DAT_005107e8 != 0) {
            return;
          }
          FUN_004398b0(CONCAT31((int3)(CONCAT22(uStack_18,local_1c) >> 8),(char)local_1c + 'M'),
                       sStack_1a);
          FUN_00436b80((byte *)&uStack_18);
          if (CONCAT22(uStack_16,uStack_18) == 8) {
            if (local_14 != 0x2e) {
              if ((CONCAT22(uStack_16,uStack_18) != 8) || (local_14 != 0x1be)) goto LAB_004d3182;
              FUN_00436b80((byte *)&uStack_18);
              if ((CONCAT22(uStack_16,uStack_18) != 8) || (local_14 != 0x2e)) {
                FUN_004d55b0(0xe);
                return;
              }
              bVar1 = true;
            }
            FUN_004d2d50(local_10);
            FUN_004398b0(CONCAT31((int3)(CONCAT22(uStack_18,local_1c) >> 8),(char)local_1c + 'G'),
                         sStack_1a);
            FUN_00446230(FUN_00445f80);
            if (DAT_005107e8 != 0) {
              return;
            }
            FUN_00436be0();
            FUN_004d57a0(0x55,&DAT_0051085a);
            FUN_004d2df0();
            if (DAT_005107e8 != 0) {
              return;
            }
            FUN_00436610();
            FUN_004d57d0(DAT_0051085e);
            if (bVar1) {
              sVar2 = -1;
            }
            else {
              sVar2 = 1;
            }
            FUN_004462b0(sVar2);
            FUN_004398b0(CONCAT31((int3)(CONCAT22(uStack_18,local_1c) >> 8),(char)local_1c + 'G'),
                         sStack_1a);
            FUN_00436be0();
            FUN_004398b0(CONCAT31((int3)(CONCAT22(extraout_var,local_1c) >> 8),(char)local_1c + 'M')
                         ,sStack_1a);
            FUN_004d2e40(local_10);
            return;
          }
LAB_004d3182:
          FUN_004d55b0(0xe);
          return;
        }
        if ((CONCAT22(uStack_16,uStack_18) == 8) && (local_14 == 0x9e)) {
          FUN_004d2e90(local_1c,sStack_1a);
          return;
        }
      }
      FUN_004d55b0(0xd);
      return;
    }
  }
  else {
    FUN_004d55b0(3);
  }
  return;
}


