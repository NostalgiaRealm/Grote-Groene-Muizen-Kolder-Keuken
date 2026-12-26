
/* ==== FUN_1590_0982 @ 1590:0982 ==== 
 * signature: undefined __stdcall16far FUN_1590_0982(void)
 * body: 1590:0982-1590:09aa;1590:09ac-1590:09fe;1590:0a00-1590:0a19
 */

uint __stdcall16far FUN_1590_0982(undefined2 *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  *param_1 = 0;
  puVar5 = (uint *)FUN_1068_082c(3,0xe);
  uVar4 = (uint)((ulong)puVar5 >> 0x10);
  puVar1 = (uint *)puVar5;
  if (puVar5 != (uint *)0x0) {
    puVar6 = (uint *)FUN_1010_0446(0,0,puVar5);
    puVar1 = (uint *)puVar6;
    if (puVar6 != (uint *)0x0) {
      uVar2 = LOADLIBRARY(0x1010);
      if (uVar2 < 0x21) {
        uVar2 = 0;
      }
      *puVar6 = uVar2;
      FUN_1010_0474(0,0,puVar5);
      if (uVar2 == 0) {
        FUN_1058_0a5e(puVar5);
        uVar3 = 0;
        param_2[0] = 0;
        param_2[1] = 0;
      }
      else {
        uVar3 = (ulong)uVar4;
        *param_2 = (uint)(uint *)puVar5;
        ((uint *)param_2)[1] = uVar4;
      }
      return (uint)CONCAT31((int3)(uVar3 >> 8),'\x01' - (uVar2 == 0));
    }
  }
  return (uint)puVar1 & 0xff00;
}


