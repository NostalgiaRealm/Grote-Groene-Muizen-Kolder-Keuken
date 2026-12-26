
/* ==== FUN_0048c440 @ 0048c440 ==== 
 * signature: undefined2 __stdcall FUN_0048c440(int * param_1, uint * param_2)
 * body: 0048c440-0048c4d8
 */

undefined2 FUN_0048c440(int *param_1,uint *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  void *this;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = 0;
  uVar6 = FUN_00408540(param_2,(uint *)&DAT_005138c0);
  puVar2 = (undefined4 *)uVar6;
  if (*(short *)(puVar2 + 8) < 2) {
    bVar1 = FUN_0041e3a0(this,puVar2,0,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      uVar5 = 0xff68;
    }
    else {
      local_4 = *(undefined4 *)((int)puVar2 + 10);
      local_8 = *(undefined4 *)((int)puVar2 + 6);
      FUN_00484080(puVar2,(short *)&local_8,1,0,0);
      *(byte *)((int)puVar2 + 0x33) = *(byte *)((int)puVar2 + 0x33) | 1;
      FUN_0041e540((int)puVar2,1);
      if ((*(byte *)((int)puVar2 + 0x33) & 4) == 0) {
        uVar4 = puVar2[0x12];
        uVar3 = 0;
      }
      else {
        uVar4 = 0;
        uVar3 = puVar2[0xf];
      }
      FUN_00434890(param_1,*(undefined4 *)((int)puVar2 + 6),*(undefined4 *)((int)puVar2 + 10),uVar4,
                   uVar3);
    }
  }
  else {
    uVar5 = 0xff6c;
  }
  return uVar5;
}


