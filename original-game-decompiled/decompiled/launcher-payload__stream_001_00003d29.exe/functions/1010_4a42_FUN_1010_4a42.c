
/* ==== FUN_1010_4a42 @ 1010:4a42 ==== 
 * signature: undefined __cdecl16far FUN_1010_4a42(void)
 * body: 1010:4a42-1010:4ab3
 */

void __cdecl16far
FUN_1010_4a42(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  GETWINDOWRECT(unaff_CS,param_3,param_4);
  local_6 = *param_3;
  local_4 = param_3[1];
  SCREENTOCLIENT(0x1088,&local_6,unaff_SS);
  *param_3 = local_6;
  param_3[1] = local_4;
  local_6 = param_3[2];
  local_4 = param_3[3];
  SCREENTOCLIENT(0x1088,&local_6,unaff_SS);
  param_3[2] = local_6;
  param_3[3] = local_4;
  return;
}


