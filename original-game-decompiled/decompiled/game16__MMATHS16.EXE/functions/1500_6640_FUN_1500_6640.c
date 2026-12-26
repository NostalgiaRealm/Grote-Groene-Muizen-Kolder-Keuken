
/* ==== FUN_1500_6640 @ 1500:6640 ==== 
 * signature: undefined __stdcall16far FUN_1500_6640(void)
 * body: 1500:6640-1500:6672
 */

undefined1 __stdcall16far FUN_1500_6640(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  cVar2 = FUN_1500_65c2((int)param_1,(int)((ulong)param_1 >> 0x10),(undefined4 *)param_2,uVar3);
  if (cVar2 != '\0') {
    return 1;
  }
  uVar1 = ((undefined4 *)param_2)[1];
  FUN_1500_64c2((int)*param_2,(int)((ulong)*param_2 >> 0x10),(int)uVar1,(int)((ulong)uVar1 >> 0x10),
                0xb);
  return 0;
}


