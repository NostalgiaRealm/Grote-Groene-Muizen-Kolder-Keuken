
/* ==== FUN_12b8_057a @ 12b8:057a ==== 
 * signature: undefined __stdcall16far FUN_12b8_057a(void)
 * body: 12b8:057a-12b8:0604
 */

uint __stdcall16far FUN_12b8_057a(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  
  if (param_2 == 0) {
    if ((param_1 & 1) == 0) {
      return param_1;
    }
    if ((param_1 & 2) == 0) {
      return param_1;
    }
    puVar6 = (undefined2 *)&DAT_1610_2960;
    uVar5 = 0x1610;
    uVar4 = 0x74c;
    uVar3 = 0x74a;
  }
  else {
    iVar1 = GETPROFILEINT(unaff_CS,1,(undefined4 *)&DAT_1610_293c,0x1608,0x2945);
    puVar6 = (undefined2 *)0x1608;
    unaff_CS = (uint *)&UINT_1610_1740;
    iVar2 = GETPROFILEINT((uint *)&UINT_1610_1740,0,0x73a,0x1610,0x294e);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar2 == 0) {
      return 1;
    }
    param_1 = 3;
    uVar5 = 0x1608;
    uVar4 = 0x2957;
    uVar3 = 0x743;
  }
  WRITEPROFILESTRING(unaff_CS,uVar3,0x1610,uVar4,uVar5,puVar6);
  return param_1;
}


