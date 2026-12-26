
/* ==== FUN_004647d0 @ 004647d0 ==== 
 * signature: uint * __stdcall FUN_004647d0(int * param_1)
 * body: 004647d0-00464826
 */

uint * FUN_004647d0(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  uVar1 = FUN_00457d60(param_1,'\0');
  if ((char)uVar1 == '\0') {
    return (uint *)0x0;
  }
  puVar2 = (uint *)FUN_00410fa0(0x2a,1);
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  FUN_00401360(puVar2);
  uVar3 = FUN_0042c040(*puVar2,param_1);
  puVar4 = puVar2;
  if ((char)uVar3 == '\0') {
    puVar4 = (uint *)0x0;
  }
  FUN_00401390(puVar2);
  return puVar4;
}


