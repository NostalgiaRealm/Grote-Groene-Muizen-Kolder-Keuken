
/* ==== FUN_00472480 @ 00472480 ==== 
 * signature: int * __stdcall FUN_00472480(short param_1, undefined * param_2, short * param_3, HWND param_4)
 * body: 00472480-00472521
 */

int * FUN_00472480(short param_1,undefined *param_2,short *param_3,HWND param_4)

{
  short *psVar1;
  byte bVar2;
  int *extraout_EAX;
  int *piVar3;
  uint *puVar4;
  
  DAT_00518708 = (uint *)0x0;
  puVar4 = FUN_0041b880(0x434e544c,param_1);
  if (extraout_EAX == (int *)0x0) {
    DAT_00518708 = puVar4;
    return (int *)0x0;
  }
  bVar2 = FUN_00408120((int)extraout_EAX);
  FUN_00421c40((int)extraout_EAX);
  psVar1 = (short *)*extraout_EAX;
  if (param_3 == (short *)0x0) {
    param_3 = psVar1;
  }
  piVar3 = FUN_00471ea0((int *)0x0,param_2,param_3,(byte *)(psVar1 + 0xb),(char)psVar1[5],psVar1[4],
                        psVar1[7],psVar1[6],psVar1[8],*(undefined4 *)(psVar1 + 9),param_4);
  FUN_00408150((int)extraout_EAX,bVar2);
  FUN_0044c100((int)extraout_EAX);
  DAT_00518708 = puVar4;
  return piVar3;
}


