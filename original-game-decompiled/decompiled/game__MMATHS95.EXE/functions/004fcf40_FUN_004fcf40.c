
/* ==== FUN_004fcf40 @ 004fcf40 ==== 
 * signature: bool __thiscall FUN_004fcf40(void * this, int param_1)
 * body: 004fcf40-004fcf76
 */

bool __thiscall FUN_004fcf40(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  *(int *)((int)this + 0x10) = iVar1 + 1;
  if (param_1 - iVar1 == -1) {
    FUN_004fd020(s_SmartHeap_error_handler_recursiv_0051c050,0);
  }
  return param_1 < iVar1;
}


