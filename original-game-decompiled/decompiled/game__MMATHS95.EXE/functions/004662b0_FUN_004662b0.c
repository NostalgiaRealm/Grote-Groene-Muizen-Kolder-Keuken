
/* ==== FUN_004662b0 @ 004662b0 ==== 
 * signature: undefined4 __stdcall FUN_004662b0(void)
 * body: 004662b0-00466341
 */

undefined4 FUN_004662b0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte local_328;
  char local_327 [263];
  byte local_220 [264];
  int local_118 [70];
  
  FUN_004f5f00(DAT_0050faa8,(char *)0x0,5);
  piVar2 = &DAT_00512bf0;
  piVar3 = local_118;
  for (iVar1 = 0x45; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(short *)piVar3 = (short)*piVar2;
  FUN_00451970(local_220,0x2a32,3);
  FUN_004294d0(local_118);
  FUN_00429570(local_118,local_220);
  FUN_00427a30(local_118,&local_328);
  FUN_004f5f00(DAT_0050faa8,local_327,5);
  return 0;
}


