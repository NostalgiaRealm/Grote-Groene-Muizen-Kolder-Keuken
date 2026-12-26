
/* ==== FUN_10e0_0b5a @ 10e0:0b5a ==== 
 * signature: undefined __stdcall16far FUN_10e0_0b5a(void)
 * body: 10e0:0b5a-10e0:0bc8
 */

void __stdcall16far FUN_10e0_0b5a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  iVar2 = GETTOPWINDOW();
  if (iVar2 != 0) {
    local_6 = GETWINDOW();
    iVar2 = GETWINDOW((uint *)&UINT_1610_1740,1);
    iVar1 = local_6;
    local_4 = iVar2;
    while (iVar2 != 0) {
      puVar4 = (uint *)&UINT_1610_1740;
      if (param_1 != iVar2) {
        puVar4 = (uint *)0x1220;
        iVar3 = FUN_1220_05fa(0,&local_a,unaff_SS,iVar2);
        if (iVar3 != 0) {
          puVar4 = (uint *)0x1230;
          FUN_1230_13ca(0,local_a);
        }
      }
      if (iVar1 == iVar2) {
        return;
      }
      iVar2 = GETWINDOW(puVar4,3);
    }
  }
  return;
}


