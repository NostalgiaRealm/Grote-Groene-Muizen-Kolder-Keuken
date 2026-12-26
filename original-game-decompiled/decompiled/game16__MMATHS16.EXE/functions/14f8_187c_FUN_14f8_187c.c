
/* ==== FUN_14f8_187c @ 14f8:187c ==== 
 * signature: undefined __stdcall16far FUN_14f8_187c(void)
 * body: 14f8:187c-14f8:18aa;14f8:18ac-14f8:18e4
 */

uint __stdcall16far FUN_14f8_187c(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar3;
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  cVar1 = FUN_14f8_2d16(0x3c,local_a,unaff_SS);
  if (cVar1 == '\0') {
    uVar2 = FUN_11e8_09e6(local_a,unaff_SS);
  }
  else {
    cVar1 = FUN_14f8_2d16(0x1f7,local_a,unaff_SS);
    if (cVar1 != '\0') {
      if ((param_1 == 0xf92) && (param_2 == 0x14f8)) {
        FUN_1228_11f4(0xf92,0x14f8);
        uVar3 = extraout_AH;
      }
      else {
        FUN_1228_11a2(param_1,param_2);
        uVar3 = extraout_AH_00;
      }
      return CONCAT11(uVar3,1);
    }
    uVar2 = FUN_14f8_2bfa(3);
  }
  return uVar2 & 0xff00;
}


