
/* ==== FUN_00464620 @ 00464620 ==== 
 * signature: uint * __stdcall FUN_00464620(int param_1, undefined1 param_2)
 * body: 00464620-0046468c
 */

uint * FUN_00464620(int param_1,undefined1 param_2)

{
  int *piVar1;
  uint *puVar2;
  
  puVar2 = (uint *)FUN_00410fa0(0x1706,1);
  FUN_00401360(puVar2);
  piVar1 = (int *)*puVar2;
  FUN_0042a790(piVar1,'\x01');
  piVar1[2] = param_1;
  *(undefined1 *)((int)piVar1 + 0x1702) = 1;
  *(undefined1 *)((int)piVar1 + 0x1703) = 0;
  *(undefined1 *)((int)piVar1 + 0x1701) = 1;
  *(undefined1 *)((int)piVar1 + 0x16fa) = param_2;
  *(undefined1 *)(piVar1 + 0x5c1) = 0;
  piVar1[0x511] = piVar1[0x511] | 0x20;
  FUN_00411ae0(piVar1,1);
  FUN_00401390(puVar2);
  return puVar2;
}


