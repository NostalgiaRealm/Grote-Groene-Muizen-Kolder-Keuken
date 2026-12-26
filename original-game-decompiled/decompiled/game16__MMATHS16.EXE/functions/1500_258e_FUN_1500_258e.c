
/* ==== FUN_1500_258e @ 1500:258e ==== 
 * signature: undefined __stdcall16far FUN_1500_258e(void)
 * body: 1500:258e-1500:25f4
 */

void __stdcall16far FUN_1500_258e(undefined4 param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_22 [16];
  undefined1 local_12 [8];
  undefined2 local_a [2];
  undefined2 local_6 [2];
  
  cVar1 = FUN_11c0_1010(local_6,unaff_SS,0x20004);
  if (cVar1 != '\0') {
    cVar1 = FUN_11c0_1010(local_a,unaff_SS,0x30004);
    if (cVar1 != '\0') {
      FUN_1500_2530(local_22,unaff_SS,param_1);
      FUN_14d0_03c6(local_a[0],local_6[0],local_22,unaff_SS);
      FUN_1500_2f92(local_12,unaff_SS,local_22,unaff_SS);
      FUN_1060_14ac(local_12,unaff_SS);
    }
  }
  return;
}


