
/* ==== FUN_004e6130 @ 004e6130 ==== 
 * signature: bool __thiscall FUN_004e6130(void * this, int * param_1, undefined1 param_2, short param_3, int param_4)
 * body: 004e6130-004e615b
 */

bool __thiscall FUN_004e6130(void *this,int *param_1,undefined1 param_2,short param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_004ee710(CONCAT22((short)((uint)this >> 0x10),*(undefined2 *)(*param_1 + 8)),
                       CONCAT31((int3)(char)((ushort)param_3 >> 8),param_2),(int)param_3,param_4);
  return iVar1 == 0;
}


