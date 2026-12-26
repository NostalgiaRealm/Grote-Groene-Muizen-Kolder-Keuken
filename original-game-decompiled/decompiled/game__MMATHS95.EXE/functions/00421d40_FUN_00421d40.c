
/* ==== FUN_00421d40 @ 00421d40 ==== 
 * signature: int __stdcall FUN_00421d40(int param_1)
 * body: 00421d40-00421d8c
 */

int FUN_00421d40(int param_1)

{
  short sVar1;
  
  sVar1 = (ushort)(*(char *)(param_1 + 0x26) == '\0') * 10;
  switch(*(undefined2 *)(param_1 + 0x18)) {
  case 1:
    return sVar1 + 2;
  case 2:
    return sVar1 + 3;
  case 3:
    return sVar1 + 4;
  case 4:
    return (int)*(char *)(param_1 + 0x28) + (int)sVar1;
  default:
    return 0;
  }
}


