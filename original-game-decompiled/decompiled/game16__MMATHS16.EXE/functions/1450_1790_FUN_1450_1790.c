
/* ==== FUN_1450_1790 @ 1450:1790 ==== 
 * signature: undefined __stdcall16far FUN_1450_1790(void)
 * body: 1450:1790-1450:17d8;1450:17da-1450:1810;1450:1812-1450:1875
 */

void __stdcall16far FUN_1450_1790(long param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined1 local_520;
  undefined1 local_51f;
  undefined1 local_41a;
  undefined1 local_419;
  undefined1 local_314;
  undefined1 local_313;
  undefined1 local_20e [262];
  undefined1 local_108 [262];
  
  FUN_1030_02f6();
  FUN_1260_036c(0x2a300001,local_108,unaff_SS);
  FUN_1260_036c(param_4,0x2a31,local_20e,unaff_SS);
  if (param_3 == 0 && param_2 == 0) {
    local_313 = 0;
    local_314 = 0;
  }
  else {
    FUN_1450_13ce(&local_314,unaff_SS,param_2,param_3);
  }
  FUN_1420_0eec(local_20e,unaff_SS,0xb12,0x1610,&local_314,unaff_SS);
  if (param_1 == 0) {
    local_419 = 0;
    local_41a = 0;
  }
  else {
    FUN_1450_13ce(&local_41a,unaff_SS,param_1);
  }
  FUN_1420_0eec(local_20e,unaff_SS,0xb16,0x1610,&local_41a,unaff_SS);
  FUN_1420_0eec(local_108,unaff_SS,0xb1a,0x1610,local_20e,unaff_SS);
  local_51f = 0;
  local_520 = 0;
  FUN_1420_108e(&local_520,unaff_SS,local_108,unaff_SS);
  FUN_1420_0786();
  return;
}


