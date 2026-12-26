
/* ==== FUN_1240_00ce @ 1240:00ce ==== 
 * signature: undefined __cdecl16far FUN_1240_00ce(void)
 * body: 1240:00ce-1240:00ec;1240:00ee-1240:015c;1240:015e-1240:0162;1240:0164-1240:018e;1240:0190-1240:01ec;1240:01ee-1240:0277
 */

void __cdecl16far FUN_1240_00ce(void)

{
  char cVar1;
  char extraout_AL;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  char local_3;
  
  FUN_11d0_12d0(&local_12,unaff_SS);
  if (local_12 == 0) {
    uVar4 = 0x2b0000;
  }
  else {
    FUN_11e8_09e6(&local_12,unaff_SS);
    FUN_1228_11f4(0x8e,0x1240);
    local_16 = (int *)CONCAT22(DAT_1610_2116,(int *)0x86f0);
    if (*(int *)0x86f0 != 0) {
      return;
    }
    FUN_11d0_12d0(&local_12,unaff_SS);
    if (local_12 != 0) {
      if ((local_12 == 8) && (0x2a < local_e)) {
        if (local_e._2_2_ == 0) {
          if ((int)local_e == 0x30) {
            uVar3 = 0x10;
LAB_1240_0167:
            cVar1 = FUN_11d0_12ec(&local_6,unaff_SS,&local_12,unaff_SS);
            if (cVar1 != '\0') {
              if (((local_6 < 0x1c) || (SBORROW2(local_6,0x1c))) || (3 < local_6 + -0x1c)) {
                local_3 = 'Y';
              }
              else {
                FUN_14f8_1524();
                if (*local_16 != 0) {
                  return;
                }
                local_3 = 'Z';
                FUN_11d0_12ec(&local_6,unaff_SS,&local_12,unaff_SS);
              }
            }
            if (((local_6 == 0x29) || (local_6 == 0x73)) || (local_6 == 0x1f5)) {
              FUN_1228_11f4(0xf68,0x1228);
              if (*local_16 != 0) {
                return;
              }
              FUN_14f8_187c(0xf68,0x1228);
              uVar2 = extraout_AH_01;
              if (extraout_AL == '\0') {
                FUN_1228_127c();
                uVar2 = extraout_AH_02;
              }
              uVar3 = uVar3 | 6;
            }
            else {
              if ((local_12 != 8) || (local_e < 0x2b)) {
                FUN_14f8_2bfa();
                return;
              }
              FUN_1240_041a(uVar3 == 0x10,&local_a,unaff_SS,(int)&local_a + 2,unaff_SS,local_6);
              if ((uVar3 == 0x10) && (local_3 == 'Y')) {
                local_3 = local_a._2_1_ + 'M';
                uVar3 = (uint)local_a;
                uVar2 = extraout_AH;
              }
              else {
                uVar3 = uVar3 | local_a._2_2_;
                FUN_14f8_2cda(local_a);
                uVar2 = extraout_AH_00;
              }
            }
            FUN_11e8_0a00(uVar3,CONCAT11(uVar2,local_3));
            return;
          }
          if ((int)local_e == 0x31) {
            uVar3 = 0x30;
            goto LAB_1240_0167;
          }
          if ((int)local_e == 0x32) {
            uVar3 = 0x20;
            goto LAB_1240_0167;
          }
        }
      }
      FUN_11e8_09e6(&local_12,unaff_SS);
    }
    uVar4 = 0x2b0001;
  }
  FUN_12d8_2b54(uVar4);
  return;
}


