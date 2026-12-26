
/* ==== FUN_1430_0b28 @ 1430:0b28 ==== 
 * signature: undefined __stdcall16far FUN_1430_0b28(void)
 * body: 1430:0b28-1430:0bdf
 */

/* WARNING: Removing unreachable block (ram,0x14300b64) */

void __stdcall16far FUN_1430_0b28(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_1708 [4];
  undefined4 local_1704;
  undefined4 *local_1700;
  
  if (*(char *)(param_1 + 0x16fc) != '\0') {
    FUN_1068_0546(0,param_1 + 0x148c,param_2);
    FUN_1430_0624(param_1,param_2);
    lVar1 = FUN_14c0_009a(*(undefined4 *)(param_1 + 8));
    if (32000 < lVar1) {
      FUN_1198_0068(local_1708,unaff_SS);
      local_1700 = (undefined4 *)*(undefined4 *)(param_1 + 8);
      FUN_1078_0000(0x7d01,local_1708,unaff_SS);
      *(undefined4 *)*local_1700 = local_1704;
      FUN_1430_01ec(local_1700);
      *(undefined1 *)(param_1 + 0x16fd) = 1;
    }
  }
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    FUN_1068_0546(0,param_1 + 0xc,param_2);
    *(undefined1 *)(param_1 + 0x16fb) = 0;
  }
  *(undefined1 *)(param_1 + 0x16fd) = 0;
  return;
}


