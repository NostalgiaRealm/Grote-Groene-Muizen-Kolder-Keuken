
/* ==== FUN_0041e360 @ 0041e360 ==== 
 * signature: ushort * __stdcall FUN_0041e360(short param_1, char param_2)
 * body: 0041e360-0041e39b
 */

ushort * FUN_0041e360(short param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  
  puVar2 = FUN_00410f00(param_1,param_2);
  if (puVar2 == (ushort *)0x0) {
    if (param_2 != '\0') {
      return (ushort *)0x0;
    }
    puVar2 = (ushort *)0x0;
    cVar3 = '\0';
    uVar1 = FUN_0041af70(param_1);
    puVar2 = FUN_0040ff10(DAT_00510890,uVar1,cVar3,puVar2);
  }
  return puVar2;
}


