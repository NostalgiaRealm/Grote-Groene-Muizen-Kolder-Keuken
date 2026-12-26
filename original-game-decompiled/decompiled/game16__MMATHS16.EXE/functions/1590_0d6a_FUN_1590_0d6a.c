
/* ==== FUN_1590_0d6a @ 1590:0d6a ==== 
 * signature: undefined __stdcall16far FUN_1590_0d6a(void)
 * body: 1590:0d6a-1590:0da7;1590:0dc8-1590:0e0a;1590:0e0c-1590:0e12;1590:0e14-1590:0e1e;1590:0e20-1590:0e2e;1590:0e30-1590:0e42;1590:0e44-1590:0e5a;1590:0e5c-1590:0e76;1590:0e78-1590:0e96;1590:0e98-1590:0eba;1590:0ebc-1590:0ee2;1590:0ee4-1590:0f0e;1590:0f10-1590:0f3e;1590:0f40-1590:0f72;1590:0f74-1590:102f
 */

void __stdcall16far
FUN_1590_0d6a(undefined4 param_1,code *param_2,undefined2 param_3,undefined4 param_4,
             undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  undefined2 local_4;
  
  iVar2 = (int)param_5;
  local_4 = 0;
  if (0 < param_6) {
    puVar3 = local_44;
    iVar1 = param_6;
    do {
      *puVar3 = *(undefined4 *)(iVar2 + 2);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  switch(param_6) {
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
  }
  (*param_2)(0x1590,param_1,param_4);
  return;
}


