
/* ==== FUN_1598_0168 @ 1598:0168 ==== 
 * signature: undefined __stdcall16far FUN_1598_0168(void)
 * body: 1598:0168-1598:01be;1598:01c0-1598:021f
 */

undefined4 __stdcall16far FUN_1598_0168(long param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_214 [262];
  undefined1 local_10e [264];
  int local_6;
  int iStack_4;
  
  local_6 = 0;
  iStack_4 = 0;
  lVar2 = FUN_10b0_082a();
  if (lVar2 != 0) {
    FUN_1260_036c(0x1940003,local_10e,unaff_SS);
    if (param_1 == 0x36) {
      local_6 = FUN_1600_3448();
      iStack_4 = local_6 >> 0xf;
    }
    else if (param_1 == 0x37) {
      cVar1 = FUN_1600_34d2();
      if (cVar1 != '\0') {
        FUN_11e0_043e();
        FUN_11e0_01fc();
        cVar1 = FUN_1178_1418(local_10e,unaff_SS,local_214,unaff_SS);
        if (cVar1 != '\0') {
          local_6 = 1;
          iStack_4 = 0;
        }
      }
    }
  }
  return CONCAT22(iStack_4,local_6);
}


