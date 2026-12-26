
/* ==== FUN_0047384d @ 0047384d ==== 
 * signature: undefined __thiscall FUN_0047384d(void * this, undefined * param_1, undefined * param_2, undefined4 param_3)
 * body: 0047384d-0047384f
 */

void __thiscall FUN_0047384d(void *this,undefined *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  undefined *puStack_14;
  short sStack_10;
  undefined *puStack_e;
  
  cVar1 = (char)this;
  *(char *)((int)this + -0x17ffb8c9) = *(char *)((int)this + -0x17ffb8c9) + cVar1;
  *(char *)((int)this + -0x17ffb8c9) = *(char *)((int)this + -0x17ffb8c9) + cVar1;
  *(char *)((int)this + 0x15004737) = *(char *)((int)this + 0x15004737) + cVar1;
  FUN_00401700(&puStack_14);
  FUN_00401750(param_1);
  FUN_0045d060(0x40,&sStack_10);
  if ((sStack_10 == 6) && (param_1 == puStack_e)) {
    if (param_2 != (undefined *)0x0) {
      cVar1 = (*(code *)param_2)(param_1,&sStack_10,param_3);
      if (cVar1 != '\0') goto LAB_004738d1;
    }
    FUN_00456690(param_1);
    FUN_00451f20((int)param_1,*(int **)(param_1 + 0x18));
    FUN_004571d0((int)param_1);
  }
LAB_004738d1:
  FUN_00401750(puStack_14);
  return;
}


