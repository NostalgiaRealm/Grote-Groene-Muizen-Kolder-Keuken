
/* ==== FUN_1420_0010 @ 1420:0010 ==== 
 * signature: undefined __stdcall16far FUN_1420_0010(void)
 * body: 1420:0010-1420:0057
 */

void __stdcall16far FUN_1420_0010(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_1a [8];
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 uStack_6;
  
  puVar1 = (undefined4 *)FUN_1020_0da0(local_12,5);
  local_a = *puVar1;
  uStack_6 = puVar1[1];
  puVar1 = (undefined4 *)
           FUN_1028_041a(local_1a,&local_a,unaff_SS,(undefined4 *)&DAT_1610_2b1c,0x1610);
  FUN_1258_0000(*puVar1,puVar1[1],param_1);
  return;
}


