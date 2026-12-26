
/* ==== FUN_00446500 @ 00446500 ==== 
 * signature: undefined __stdcall FUN_00446500(void)
 * body: 00446500-0044655d
 */

void FUN_00446500(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int local_18;
  int local_14;
  int local_10 [4];
  
  piVar3 = (int *)0x0;
  if (0 < DAT_0051087c) {
    piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    local_18 = *piVar2;
    local_14 = piVar2[1];
    uVar1 = FUN_004d9b00(&local_18,local_10);
    if ((char)uVar1 != '\0') {
      piVar3 = local_10;
    }
  }
  FUN_004467e0(piVar3);
  FUN_004106f0((int *)0x0);
  return;
}


