
🔥 APP STRUCTURE (REAL WORKING)

App me 2 working panels honge:

1. Admin Panel


2. User Panel



Dono same app me honge
Aur dono me real tabs open honge
Har tab ka apna working section hoga


---

🛠 ADMIN PANEL (WORKING)

Admin login ke baad sirf ye 6 tabs honge:

Dashboard

File Manager

User Manager

Broadcast

Rewards

Ads


Har tab click pe section change hoga
Aur har section me actual working content show hoga.


---

1. Dashboard (Working)

Ye admin ka home hoga.

Show karega:

Total Users

Total Downloads

Total Files

Total Coins Given

Total Broadcasts

Active Users


Data kaha se aayega?

Firebase Firestore se live count.

Working:

Admin Dashboard open → ye cards live data fetch kare

Matlab blank page nahi
Real stats show honge.


---

2. File Manager (Working)

Ye admin ka main system hoga.

Isme:

Add New File button

All Files List

Edit File

Delete File

Disable File


Add File Form:

File Title

Category (File / Config)

Thumbnail URL

File Size

Details

Download Link

Coins Cost

Premium toggle


Working:

Admin form fill kare → Save → Firebase me file add ho jaye

Neeche list me turant show ho.

Per file actions:

Edit

Delete

Disable

Change coins


Matlab actual CMS.


---

3. User Manager (Working)

Ye admin ka users control panel hoga.

Show:

Total users list

Username

Email

Coins

Downloads

Status


Actions:

Block user

Unblock user

Add balance

Remove balance

Warning user


Working:

Button click → Firebase update

Real user control.


---

4. Broadcast (Working)

Ye admin announcement system hoga.

Form:

Title

Message

Type:

Warning

Promo

Broadcast



Working:

Admin send kare → user home pe show ho

Live broadcast system.


---

5. Rewards (Working)

Ye reward control hoga.

Admin set kare:

Signup bonus

Daily reward

Ad reward

Referral reward

Task reward


Working:

Admin values save kare → user side live update ho

Dynamic reward system.


---

6. Ads (Working)

Ye ad manager hoga.

Admin control:

Banner Ad On/Off

Reward Ad On/Off

Interstitial On/Off

Ad Unit IDs

Coins per ad


Working:

Admin ad settings change kare → user side apply ho


---

📱 USER PANEL (WORKING)

User login ke baad sirf ye 4 tabs:

Home

Files

Config

Profile


Har tab click pe real section open hoga.


---

1. Login System (Working)

Login:

Username

Password


Signup:

Email

Username

Password

Referral Code


Working:

Username unique check

Agar username already hai → error

Signup success → Firebase save

Login success → session save

Logout tak account login rahe 


Matlab user baar baar login nahi karega.


---

2. Home (Working)

Show:

Broadcast banner

User coins top corner

Watch Ad button

Latest files

Reward shortcuts


Working:

Broadcast Firebase se live

Coin count live

Watch ad click → coins add



---

3. Files (Working)

Show:

Sirf category = File wali entries

Per card:

Thumbnail

Title

Size

Details

Coins

Download button


Working:

Click Download:

Check coins

Coins cut

Download start

Download count increase

History save


Real file open/download.


---

4. Config (Working)

Show:

Sirf category = Config wali entries

Same Files jaisa
Bas category alag.


---

5. Profile (Working)

Show:

Username

Email

Coins

Referral Code

Invite & Earn

Total Refers

Logout


Working:

Har user ka referral code = username

Share code

New signup uses code

Ref reward dono ko


Fully working referral.


---

🔥 FIREBASE LOGIC (IMPORTANT)

App fully tabhi chalega jab proper collections banengi.

Collections:

users

files

downloads

broadcasts

rewards

ads

referrals



---

users

Save:

username

email

coins

blocked

warning

downloads

referralCode

referredBy



---

files

Save:

title

category

thumbnail

size

details

link

coins

disabled



---

downloads

Save:

userId

username

fileId

title

time



---

broadcasts

Save:

title

message

type

createdAt



---

rewards

Save:

signupBonus

dailyReward

adReward

referralReward



---

ads

Save:

banner

rewarded

interstitial

adIds



---

🔥 REAL FUNCTIONAL FLOW

Admin:

Add file → Firebase save → user side show

User:

Open Files → click download → coins cut → file open → download save

Broadcast:

Admin send → Home pe show

Rewards:

Admin set → user gets updated reward

Ads:

Admin set → user side reward logic update

