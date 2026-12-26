
/* ==== FUN_1508_002c @ 1508:002c ==== 
 * signature: undefined __stdcall16far FUN_1508_002c(void)
 * body: 1508:002c-1508:0068;1508:006a-1508:00c4;1508:00c6-1508:00d8
 */

void __stdcall16far FUN_1508_002c(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined2 local_a;
  undefined4 *local_6;
  
  lVar2 = CONCAT22(param_2,param_1);
  if ((param_2 == 0 && param_1 == 0) && (lVar2 = FUN_1508_0000(param_3), lVar2 == 0)) {
    return;
  }
  if (*(int *)0x8784 != 2) {
    FUN_1500_64f4();
    return;
  }
  cVar1 = FUN_11c0_1010();
  if (cVar1 != '\0') {
    local_6 = (undefined4 *)FUN_1060_0b22(0,0,local_a,lVar2);
    if (local_6 != (undefined4 *)0x0) {
      local_12 = *local_6;
      uStack_e = ((undefined4 *)local_6)[1];
      FUN_1068_04e0(&local_12,unaff_SS);
      FUN_1060_14ac(&local_12,unaff_SS);
      return;
    }
    FUN_1078_0258(0,0x20000);
  }
  return;
}


