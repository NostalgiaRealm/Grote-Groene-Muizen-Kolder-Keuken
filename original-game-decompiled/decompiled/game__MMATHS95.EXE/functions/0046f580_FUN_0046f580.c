
/* ==== FUN_0046f580 @ 0046f580 ==== 
 * signature: undefined __stdcall FUN_0046f580(void)
 * body: 0046f580-0046f5fe
 */

void FUN_0046f580(void)

{
  undefined8 local_8;
  
  DAT_00510488 = DAT_00512abb;
  if (DAT_00512abb != '\0') {
    DAT_00512abb = '\0';
    DAT_00510494 = DAT_00512ac6;
    FUN_00401750(DAT_00512ac6);
    local_8 = FUN_00431ec0();
    FUN_004f2470();
    if (DAT_00512ab0 == '\0') {
      DAT_00512ac6 = (undefined *)
                     FUN_004941d0((ushort *)0x0,(undefined4 *)&local_8,&DAT_005198a8,1,2,-1,0,0);
    }
    else {
      DAT_00512ac6 = (undefined *)
                     FUN_0045b4d0((ushort *)0x0,(undefined4 *)&local_8,&DAT_005198a8,1,2,-1,0,0);
    }
    FUN_00432c30(0x512ab0,(undefined4 *)&local_8,2);
  }
  return;
}


