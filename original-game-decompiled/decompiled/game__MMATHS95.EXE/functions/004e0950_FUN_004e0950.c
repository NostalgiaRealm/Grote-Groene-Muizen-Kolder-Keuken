
/* ==== FUN_004e0950 @ 004e0950 ==== 
 * signature: undefined4 __stdcall FUN_004e0950(int * param_1, ushort param_2)
 * body: 004e0950-004e098c
 */

undefined4 FUN_004e0950(int *param_1,ushort param_2)

{
  ushort *puVar1;
  
  if (*(uint **)(*param_1 + 0x18) == (uint *)0x0) {
    FUN_004ddfe0(0x60);
    return 0xffffffff;
  }
  puVar1 = FUN_0040ff10(*(uint **)(*param_1 + 0x18),param_2,'\0',(ushort *)0x0);
  if (puVar1 == (ushort *)0x0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(puVar1 + 2);
}


