
/* ==== FUN_00439420 @ 00439420 ==== 
 * signature: ushort __stdcall FUN_00439420(ushort param_1)
 * body: 00439420-00439487
 */

ushort FUN_00439420(ushort param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  
  puVar2 = FUN_0040ff10(DAT_00510844,param_1,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    return 0xffff;
  }
  puVar2 = FUN_0040ff10(DAT_00510808,param_1,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    return 0xffff;
  }
  puVar2 = (ushort *)0x0;
  cVar3 = '\0';
  uVar1 = FUN_00424250(param_1);
  puVar2 = FUN_0040ff10(DAT_005107f4,uVar1,cVar3,puVar2);
  if (puVar2 != (ushort *)0x0) {
    return puVar2[2];
  }
  return 0xffff;
}


