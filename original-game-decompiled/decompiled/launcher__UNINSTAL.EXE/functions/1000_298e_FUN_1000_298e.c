
/* ==== FUN_1000_298e @ 1000:298e ==== 
 * signature: undefined __cdecl16near FUN_1000_298e(void)
 * body: 1000:298e-1000:29f4
 */

void __cdecl16near FUN_1000_298e(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_1c = 0;
  local_1a = 0xa7f0;
  local_18 = 0x1000;
  local_16 = 0;
  local_14 = 0;
  local_12 = param_1;
  local_10 = LOADICON(unaff_CS,0x65,0);
  uVar1 = 0;
  local_e = LOADCURSOR(0x1070,0x7f00,0);
  local_c = GETSTOCKOBJECT(0x1070,0,uVar1,param_1);
  local_8 = 0;
  local_a = 0;
  local_6 = DAT_1008_009c;
  local_4 = DAT_1008_009e;
  REGISTERCLASS(0x1070,&local_1c);
  return;
}


