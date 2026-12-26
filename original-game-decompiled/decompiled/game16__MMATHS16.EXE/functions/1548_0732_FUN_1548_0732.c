
/* ==== FUN_1548_0732 @ 1548:0732 ==== 
 * signature: undefined __stdcall16far FUN_1548_0732(void)
 * body: 1548:0732-1548:0765
 */

void __stdcall16far FUN_1548_0732(undefined4 *param_1)

{
  byte *pbVar1;
  char cVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_1500_6c6a(param_1);
    cVar2 = FUN_1058_0eea(param_1);
    if (cVar2 == '\0') {
      pbVar1 = (byte *)((int)*param_1 + 0x26);
      *pbVar1 = *pbVar1 | 0x80;
    }
  }
  return;
}


