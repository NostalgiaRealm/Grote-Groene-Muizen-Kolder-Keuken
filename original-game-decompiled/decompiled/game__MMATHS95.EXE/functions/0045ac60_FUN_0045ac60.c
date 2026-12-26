
/* ==== FUN_0045ac60 @ 0045ac60 ==== 
 * signature: undefined __stdcall FUN_0045ac60(short param_1, short param_2)
 * body: 0045ac60-0045acf3
 */

void FUN_0045ac60(short param_1,short param_2)

{
  int iVar1;
  short local_10;
  short sStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  tagPOINT local_8;
  
  iVar1 = FUN_0044c590(DAT_0051bc08,(int *)&local_c);
  if (iVar1 != 0) {
    local_8.y = 0;
    local_8.x = 0;
    ClientToScreen(DAT_0051bc08,&local_8);
    sStack_e = 0;
    local_10 = 0;
    if (DAT_0051bc14 != 0) {
      sStack_e = param_1;
      local_10 = param_2;
    }
    FUN_00451910(&local_10);
    FUN_00457230((undefined *)CONCAT22(uStack_a,local_c),sStack_e,local_10,'\0');
    FUN_00457ea0(sStack_e - local_8.x,local_10 - local_8.y);
  }
  return;
}


