
/* ==== FUN_1498_0808 @ 1498:0808 ==== 
 * signature: undefined __stdcall16far FUN_1498_0808(void)
 * body: 1498:0808-1498:0824;1498:0826-1498:084f
 */

undefined4 * __stdcall16far
FUN_1498_0808(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  if (param_5 == 0) {
    param_4 = FUN_14a0_0000((int)DAT_1610_29f0,(int)((ulong)DAT_1610_29f0 >> 0x10));
  }
  puVar1 = (undefined4 *)
           FUN_14a8_1204(local_6,0,0,(int)param_6,(int)((ulong)param_6 >> 0x10),param_4);
  *param_1 = *puVar1;
  return param_1;
}


