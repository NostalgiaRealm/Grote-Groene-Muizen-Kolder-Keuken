
/* ==== FUN_004c7160 @ 004c7160 ==== 
 * signature: undefined4 __stdcall FUN_004c7160(short param_1, int * param_2)
 * body: 004c7160-004c71e7
 */

undefined4 FUN_004c7160(short param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  puVar1 = (uint *)FUN_004221d0(DAT_0051a674,param_1);
  if (puVar1 == (uint *)0x0) {
    return 2;
  }
  puVar2 = (undefined4 *)FUN_00401360(puVar1);
  FUN_0042d160((int)param_2);
  FUN_0042d2b0(param_2);
  FUN_004c0810(puVar2,param_2);
  FUN_004c06f0((int)puVar2,(int)param_2);
  *(undefined4 *)((int)param_2 + 0x66) = *(undefined4 *)((int)puVar2 + 0x66);
  puVar3 = (uint *)FUN_004ae1f0(*(undefined4 *)((int)puVar2 + 0x66));
  FUN_0042fe10(puVar3);
  FUN_00450c00(DAT_0051a674,puVar1);
  FUN_00401390(puVar1);
  FUN_0040eb00(puVar1);
  return 0;
}


